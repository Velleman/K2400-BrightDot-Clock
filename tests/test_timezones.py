"""Run with python3 tests/test_timezones.py on Linux or WSL with tzdata."""
import calendar
import os
from pathlib import Path
import re
import time
import unittest


SOURCE = (Path(__file__).resolve().parents[1] / "CLOCK_FIRMWARE_V1.1.ino").read_text()
ZONES = dict(re.findall(r'^  \{"([^"]+)", "([^"]+)"\}', SOURCE, re.MULTILINE))


def local_times(zone, timestamps):
    os.environ["TZ"] = zone
    time.tzset()
    return [time.localtime(t)[:6] for t in timestamps]


class TimezoneTests(unittest.TestCase):
    def setUp(self):
        self.previous = os.environ.get("TZ")

    def tearDown(self):
        if self.previous is None:
            os.environ.pop("TZ", None)
        else:
            os.environ["TZ"] = self.previous
        time.tzset()

    def test_rules_match_iana(self):
        start = calendar.timegm((2026, 1, 1, 0, 0, 0))
        end = calendar.timegm((2029, 1, 1, 0, 0, 0))
        timestamps = range(start, end, 3600)
        for name, rule in ZONES.items():
            with self.subTest(name=name):
                path = Path("/usr/share/zoneinfo") / name
                self.assertTrue(path.is_file())
                reference = local_times(":" + str(path), timestamps)
                actual = local_times(rule, timestamps)
                for epoch, expected, observed in zip(timestamps, reference, actual):
                    if expected != observed:
                        self.fail(f"{name} at {epoch}: {observed} != {expected}")

    def test_transition_seconds(self):
        for name, month, day, hour, before, after in [
            ("America/New_York", 3, 8, 7, 1, 3),
            ("America/New_York", 11, 1, 6, 1, 1),
            ("Europe/Brussels", 3, 29, 1, 1, 3),
            ("Europe/Brussels", 10, 25, 1, 2, 2),
            ("America/Phoenix", 3, 8, 9, 1, 2),
        ]:
            with self.subTest(name=name, month=month):
                t = calendar.timegm((2026, month, day, hour, 0, 0))
                pair = local_times(ZONES[name], [t - 1, t])
                self.assertEqual([dt[3:] for dt in pair], [(before, 59, 59), (after, 0, 0)])


if __name__ == "__main__":
    unittest.main()
