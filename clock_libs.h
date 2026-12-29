#ifndef CLOCK_LIBS_H
#define CLOCK_LIBS_H


#include "src/NeoPixelBus_by_Makuna/src/NeoPixelBus.h"
#include "src/NeoPixelBus_by_Makuna/src/NeoPixelAnimator.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/DotStarAvrMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/DotStarColorFeatures.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/DotStarGenericMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/DotStarSpiMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/Esp32_i2s.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/HsbColor.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/HslColor.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/HtmlColor.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/HtmlColorNameStrings.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/Layouts.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoArmMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoAvrMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoBitmapFile.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoBuffer.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoBufferContext.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoBufferMethods.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoColorFeatures.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoDib.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoEase.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoEspRmtMethod.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoGamma.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoHueBlend.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoMosaic.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoRingTopology.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoSpriteSheet.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoTiles.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/NeoTopology.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/RgbColor.h"
#include "src/NeoPixelBus_by_Makuna/src/internal/RgbwColor.h"
		  
		  
#include "src/AsyncTCP/src/AsyncTCP.h"
		  
#include "src/ArduinoJson/src/ArduinoJson.h"
#include "src/ESPAsyncWebServer/src/ESPAsyncWebServer.h"
#include "src/ESPAsyncWebServer/src/AsyncJson.h"

//-------------------------------------------------------------------------------
const char HTML1[] PROGMEM = {"<!doctype html><html><head><meta name=\"apple-mobile-web-app-capable\" content=\"yes\"/><meta name=\"apple-mobile-web-app-status-bar-style\" content=\"black\"><meta name=\"format-detection\" content=\"telephone=no\"><meta name=\"viewport\" content=\"width=device-width, user-scalable=no, initial-scale=1.0\"><meta charset=\"utf-8\"><title>K2400 Clock</title><style>body{background-color: white; color: #555555; text-decoration: none; font-family: \"Trebuchet MS\", Helvetica, sans-serif; font-weight: bold; margin-left: 40px; margin-right: 40px;}p{color: #555555; text-indent: 10px; text-transform: uppercase; margin:50px 0px 0px 0px; font-size: 18px; padding-bottom: 10px;}.propertycontainer{width: 100%; min-width: 175px; max-width: 500px; margin: 0 auto; margin-bottom: 50px;}.textcontainer{width: 100%; min-width: 175px; max-width: 500px; margin: 0 auto; text-align: center; margin-top: 30px; margin-bottom: -15px;}.buttoncontainer{width: 100%; text-align: center; margin-top: 30px}.textboxcontainer{width: 100%; text-align: center; margin-top: 30px; color: #555555; font-size: 16px;}.btn{-webkit-border-radius: 30; -moz-border-radius: 30; border-radius: 30px; height: 30px;width: 50%; font-family: Arial; color: #555555; font-size: 16px; background: #dddddd; text-decoration: none; font-family: \"Trebuchet MS\", Helvetica, sans-serif; font-weight: bold; border:none;}.btn:active{color: #dddddd; background: #555555;}.textbox{-webkit-border-radius: 30; -moz-border-radius: 30; box-sizing: border-box; -moz-box-sizing: border-box;-webkit-box-sizing: border-box; border-radius: 30px; width: 100%; height: 30px; font-family: Arial; color: #555555; font-size: 16px; background: #dddddd; text-decoration: none; font-family: \"Trebuchet MS\", Helvetica, sans-serif; font-weight: bold; border:none; padding-left:15px; padding-right:15px;}.text{width: 100%; height: 30px; font-size: 30px; padding-left:10px; padding-right:10px;}.smalltext{width: 100%; height: 30px; font-size: 16px;}.disclaimer{width: 100%; font-size: 10px; z-index: 2000; bottom: 10px; text-align: center; color: #555555;}</style><script>function wifiInputValidation(){var ssid=document.getElementById(\"SSID\").value;var pw=document.getElementById(\"password\").value;var name=document.getElementById(\"name\").value;if ((ssid==\"\") || (pw==\"\") || (name==\"\")){alert('Please complete all the fields before saving.');return false;}if ((ssid.length > 32)){alert('SSID cannot be longer than 32 characters');return false;}if ((pw.length > 63)){alert('Password cannot be longer than 63 characters');return false;}if ((name.length > 16)){alert('Device name cannot be longer than 16 characters');return false;}return true;}function wifisave(){if(wifiInputValidation()){var ssid=document.getElementById(\"SSID\").value;var pw=document.getElementById(\"password\").value;var name=document.getElementById(\"name\").value;var xhr=new XMLHttpRequest();xhr.open('POST', 'wifisave?ssid=' + ssid + '&password=' + pw+ '&name=' + name);xhr.onload=function(){if (xhr.status===200){alert(\"WIFI settings saved and attempting to connect. Connect this device to your wireless network. When using an IOS device go to 'name of device'.local to control to the clock. When using another device use the discover application to find the clock on your network.\");}else{alert(\"ERROR - Please reset the clock and try again.\");}};xhr.send();}}</script></head><body><div class=\"propertycontainer\"><p>Connect to WLAN</p><div class=\"textboxcontainer\"> <input type=\"text\" class=\"textbox\" id=\"SSID\" autocapitalize=\"none\" autocorrect=\"off\" spellcheck=\"false\" placeholder=\"Enter SSID\"/> </div><div class=\"textboxcontainer\"> <input type=\"password\" class=\"textbox\" id=\"password\" placeholder=\"Enter PASSWORD\"/> </div><div class=\"textcontainer\"><span class=\"smalltext\" >Name of your device: </span></div><div class=\"textboxcontainer\"> <input type=\"text\" class=\"textbox\" id=\"name\" value=\"K2400\"/> </div><div class=\"buttoncontainer\"> <button class=\"btn\" onClick=\"wifisave()\" type=\"button\">SAVE</button> </div></div><div class=\"disclaimer\"><span>Copyright © 2018 | Velleman</span></div></body></html>"};
const char HTML2[] PROGMEM = R"K2400(<!doctype html><html><head><meta name="apple-mobile-web-app-capable" content="yes"/><meta name="apple-mobile-web-app-status-bar-style" content="black"><meta name="format-detection" content="telephone=no"><meta name="viewport" content="width=device-width, user-scalable=no, initial-scale=1.0"><meta charset="utf-8"><title>K2400 Clock</title><style>body{background-color: white; color: #555555; text-decoration: none; font-family: "Trebuchet MS", Helvetica, sans-serif; font-weight: bold;}p{color: #555555; text-indent: 10px; text-transform: uppercase; margin:50px 0px 0px 0px; font-size: 18px; padding-bottom: 10px;}.propertycontainersmall{width: 100%; min-width: 175px; max-width: 500px; margin: 0 auto;}.propertycontainer{width: 100%; min-width: 175px; max-width: 500px; margin: 0 auto; margin-bottom: 100px;}.slidecontainer{width: 100%;}.slidecontainersmall{width: 100%; text-align: center;}.buttoncontainer{width: 100%; text-align: center; margin-top: 30px}.textboxcontainer{width: 100%; text-align: center; margin-top: 30px; color: #555555; font-size: 16px;}.slider{width: 100%; -webkit-appearance: none; margin-top:30px;}.slider::-webkit-slider-runnable-track{background: #dddddd; border: none; height: 30px;border-radius: 15px;}.slider::-moz-range-track{background: #dddddd; border: none;height: 30px;border-radius: 15px;}.slider::-ms-track{background: #dddddd; border: none; height: 30px;border-radius: 15px; animate: 0.2s; border-color: transparent; color: transparent;}.slider::-ms-fill-lower{background: none;}.slider::-ms-fill-upper{background: none;}.white::-moz-range-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.red::-moz-range-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #ff0000;}.green::-moz-range-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #00ff00;}.blue::-moz-range-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #0000ff;}.grey::-moz-range-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.white::-ms-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.red::-ms-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #ff0000;}.green::-ms-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #00ff00;}.blue::-ms-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #0000ff;}.grey::-ms-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.white::-webkit-slider-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.red::-webkit-slider-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #ff0000;}.green::-webkit-slider-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #00ff00;}.blue::-webkit-slider-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #0000ff;}.grey::-webkit-slider-thumb{-webkit-appearance: none;border: none;height: 30px;width: 30px;border-radius: 50%;background: #555555;}.btn{-webkit-border-radius: 30; -moz-border-radius: 30; border-radius: 30px; height: 30px;width: 50%; color: #555555; font-size: 16px; background: #dddddd; text-decoration: none; font-family: "Trebuchet MS", Helvetica, sans-serif; font-weight: bold; border:none;}.btn:active{color: #dddddd; background: #555555;}.textbox{-webkit-border-radius: 30; -moz-border-radius: 30; box-sizing: border-box; -moz-box-sizing: border-box;-webkit-box-sizing: border-box; border-radius: 30px; width: 100%; height: 30px; font-family: Arial; color: #555555; font-size: 16px; background: #dddddd; text-decoration: none; font-family: "Trebuchet MS", Helvetica, sans-serif; font-weight: bold; border:none; padding-left:15px; padding-right:15px;}.text{width: 100%; height: 30px; font-size: 30px; padding-left:1px; padding-right:1px;}.smalltext{width: 100%; height: 30px; font-size: 16px;}.disclaimer{width: 100%; font-size: 10px; z-index: 2000; bottom: 10px; position: fixed; padding-left: 30px; color: #555555;}/* HAMBURGER MENU */@media all and (-ms-high-contrast:none){html{display: flex;flex-direction: column;}}body{display: flex; flex-direction: row; flex-grow: 1; overflow-x: hidden; min-height: 100vh;}.sidebar{flex: 0 0 200px; order: -1; left: -200px; z-index: 2;}.textcontainer{text-align: center; margin-top: 30px; margin-bottom: -15px;flex: 1;}.clocktextcontainer{text-align: center; margin-top: 12px; margin-right: 60px;flex: 1;}nav{position: fixed; z-index: 1000; width: 200px; /*height: calc(100vh);*/ height: 100%; box-shadow: 0px 0px 20px 0px #dddddd; background-color: #fdfdfd;}.nav-hidden{box-shadow: none;}.content{flex: 1; min-width: 0; display: flex; flex-direction: column; flex-grow: 1;}.header{flex: 0 0 50px;}header{position: fixed; width: calc(100% - 200px); height: 57px; background-color: white; display: flex; flex-direction: row; flex-grow: 1;}.sidebar-hidden header{width: calc(100%);}main{flex: 1; margin-left: 40px; margin-right: 40px;}article{flex: 1; min-width: 0; margin-bottom:100px;}.sidebar-hidden .sidebar{margin-left: -200px;}.line{margin-top:5px; background-color:#555555; width:25px; height:3px; display:block; position:relative; opacity:1.0;}.nav-trigger{flex: 0 0 30px; z-index: 2; height: 30px; width: 30px; cursor: pointer; background-size: contain; margin: 15px;}/* Navigation Menu - Background */nav{list-style: none;}.nav-item{width: 200px;}.nav-item a{display: block; padding: 1em; color: #555555; font-size: 18px; text-decoration: none; font-family: "Trebuchet MS", Helvetica, sans-serif; font-weight: bold; text-transform: uppercase; transition: color 0.2s, background 0.5s;}.nav-item a:hover{color: #ffffff; background-color: #555555;}@media (max-width: 576px){.clocktextcontainer{display:none;}.sidebar-hidden .clocktextcontainer{display:inline;}}/* Micro reset */*,*:before,*:after{box-sizing:border-box;margin:0;padding:0;}html, body{height: 100%; width: 100%;}/* HAMBURGER MENU */
#section1{max-width:500px;margin:0 auto}
#section1 fieldset{border:none;margin:0;padding:0;min-width:0}
#section1 .row{display:flex;align-items:center;justify-content:space-between;gap:8px;min-height:54px;border-bottom:1px solid #ddd}
#section1 select,#section1 button,#section1 input{font:inherit;cursor:pointer}
#mode{max-width:62%;padding:8px;border:1px solid #aaa;border-radius:8px;background:white;color:inherit}
#brightness{width:100%;accent-color:#006e69;margin:12px 0}
#section1 input[type=color]{width:76px;height:38px;padding:2px;border:1px solid #bbb;background:white;border-radius:7px}
#section1 button{border:0;border-radius:22px;background:#eee;color:#444;min-height:42px;min-width:68px}
#section1 .actions{display:flex;gap:8px;margin-top:20px}
#section1 .actions button{flex:1}
#section1 #save,#invert[aria-pressed=true]{background:#006e69;color:white}
#section1 button:hover{filter:brightness(.93)}
#notice{display:block;text-align:center;margin-top:10px}
@media(max-width:480px){main{margin:0 16px}}
</style>
<script>
const el = id => document.getElementById(id);
const colors = ['hour','minute','second','pend','min','quarter'];
const channels = ['Red','Green','Blue'];
async function post(route, fields = {}) {
  const response = await fetch('/'+route, {method:'POST',body:new URLSearchParams(fields)});
  if (!response.ok) throw Error(response.status);
  if (route === 'data') return response.json();
}
function submitSettings(route, fields, done) {
  if (typeof fields === 'function') { done=fields; fields={}; }
  post(route,fields).then(()=>done(null,'success')).catch(()=>alert('Could not apply settings.'));
}
function showBrightness() {
  el('percent').textContent = Math.round(el('brightness').value * 100 / 255)+'%';
}
function invertState(on) {
  el('invert').setAttribute('aria-pressed',String(on));
  el('invert').textContent = on ? 'On' : 'Off';
}
function readControls() {
  // ValidateData reads the 21 form fields by position.
  const fields = {brightness:el('brightness').value};
  for (const key of colors) {
    const hex = el(key+'Color').value;
    channels.forEach((channel,i)=>fields[key+channel]=parseInt(hex.slice(1+i*2,3+i*2),16));
  }
  fields.mode = el('mode').value;
  fields.invert = Number(el('invert').getAttribute('aria-pressed')==='true');
  return fields;
}
let initialized=false;
function render(data) {
  for (const key of ['hour','min','sec']) el(key).textContent=data[key];
  if (!initialized) {
    for (const key of ['NTP','GMT','DST']) el(key+'textbox').value=data[key];
    for (const key of ['devicename','alarmOn','minAlarm','hourAlarm','dimOn','hourStartDim','hourStopDim','valueDim'])
      el(key).value=data[key];
    initialized=true;
    el('controls').disabled=false;
  }
  if (el('controls').contains(document.activeElement) && document.activeElement.matches('input,select')) return;
  el('brightness').value=data.brightness;
  showBrightness();
  el('mode').value=data.mode;
  invertState(Boolean(Number(data.invert)));
  for (const key of colors)
    el(key+'Color').value='#'+channels.map(c=>Number(data[key+c]).toString(16).padStart(2,'0')).join('');
}
let queue=Promise.resolve(), pending=0;
function request(route='data', fields={}, message='') {
  pending++;
  queue=queue.then(async()=>{
    const data=await post(route,fields);
    const current=data || await post('data');
    if (pending===1) render(current);
    if (message || el('notice').dataset.error) el('notice').textContent=message;
    delete el('notice').dataset.error;
  }).catch(()=>{
    el('notice').dataset.error='true';
    el('notice').textContent='Request failed. Check the clock connection.';
  }).finally(()=>pending--);
}
document.addEventListener('DOMContentLoaded',()=>{
  const menu=()=>{document.body.classList.toggle('sidebar-hidden');document.querySelector('nav').classList.toggle('nav-hidden');};
  document.querySelector('.nav-trigger').onclick=menu;
  document.querySelectorAll('.nav-item a').forEach(link=>link.onclick=event=>{
    event.preventDefault();
    document.querySelectorAll('article > div').forEach(section=>section.hidden=section.id!==link.rel);
    if (innerWidth<576) menu();
  });
  document.querySelector('.nav-item a').click();
  const update=()=>{el('notice').textContent='';request('data',readControls());};
  el('brightness').oninput=showBrightness;
  el('controls').onchange=update;
  el('invert').onclick=()=>{invertState(el('invert').getAttribute('aria-pressed')!=='true');update();};
  for (const action of ['save','load','reset'])
    el(action).onclick=()=>request('color'+action,{}, {save:'Saved',load:'Loaded',reset:'Reset to defaults'}[action]);
  request();
  setInterval(()=>{if (!pending) request();},1000);
});
function ntpreset(){submitSettings("ntpreset", function(data, status){if(status=="success"){alert("NTP settings reset");}else{alert("ERROR");}});el('NTPtextbox').value='time.google.com';el('GMTtextbox').value='0'; el('DSTtextbox').value='0';}
function NTPInputValidation(){if ((el('NTPtextbox').value=="") || (el('GMTtextbox').value=="") || (el('DSTtextbox').value=="")){alert('Please complete all the fields before saving.');return false;}if ((parseFloat(el('GMTtextbox').value) > 23) || (parseFloat(el('GMTtextbox').value) < -23)){alert('GMT offset cannot be smaller than -23 or bigger than 23');return false;}if ((parseFloat(el('DSTtextbox').value) > 23) || (parseFloat(el('DSTtextbox').value) < -23)){alert('DST offset cannot be smaller than -23 or bigger than 23');return false;}return true;}
function ntpsave(){if (NTPInputValidation()){submitSettings("ntpsave",{NTP: el('NTPtextbox').value,GMT: el('GMTtextbox').value,DST: el('DSTtextbox').value},function(data, status){if(status=="success"){alert("NTP settings saved");}else{alert("ERROR");}}); }}
function wifiInputValidation(){if ((el('SSID').value=="") || (el('password').value=="") || (el('devicename').value=="")){alert('Please complete all the fields before saving.');return false;}if ((el('SSID').value.length > 32)){alert('SSID cannot be longer than 32 characters');return false;}if ((el('password').value.length > 63)){alert('Password cannot be longer than 63 characters');return false;}if ((el('devicename').value.length > 16)){alert('Device name cannot be longer than 16 characters');return false;}var str=el('devicename').value;if (str.includes(" ")){alert('Device name cannot contains spaces');return false;}return true;}
function wifisave(){if (wifiInputValidation()){submitSettings("wifisave",{SSID: el('SSID').value,password: el('password').value,devicename: el('devicename').value},function(data, status){if(status=="success"){alert("WLAN settings saved");}else{alert("ERROR");}});el('SSID').value='';el('password').value='';}}
function wifireset(){submitSettings("wifireset", function(data, status){if(status=="success"){alert("WLAN settings reset");}else{alert("ERROR");}});el('SSID').value='';el('password').value=''; el('devicename').value='K2400';}
function alarmInputValidation(){if ((el('hourAlarm').value=="") || (el('minAlarm').value=="")){alert('Please complete all the fields before saving.');return false;}if((parseInt(el('hourAlarm').value) < 0) || (parseInt(el('hourAlarm').value) > 23)){alert('Alarm hour cannot be smaller than 0 or larger than 23.');return false;}if((parseInt(el('minAlarm').value) < 0) || (parseInt(el('minAlarm').value) > 59)){alert('Alarm minutes cannot be smaller than 0 or larger than 59.');return false;}return true;}
function alarmsave(){if (alarmInputValidation()){submitSettings("alarmsave",{alarmOn:el('alarmOn').value,hourAlarm: el('hourAlarm').value,minAlarm: el('minAlarm').value},function(data, status){if(status=="success"){alert("Alarm settings saved");}else{alert("ERROR");}});}}
function alarmreset(){submitSettings("alarmreset", function(data, status){if(status=="success"){alert("Alarm settings reset");}else{alert("ERROR");}});el('alarmOn').value='0';el('hourAlarm').value='';el('minAlarm').value='';}
function dimInputValidation(){if ((el('hourStartDim').value=="") || (el('hourStopDim').value=="") || (el('valueDim').value=="")){alert('Please complete all the fields before saving.');return false;}if((parseInt(el('hourStartDim').value) < 0) || (parseInt(el('hourStartDim').value) > 23)){alert('Start hour cannot be smaller than 0 or larger than 23.');return false;}if((parseInt(el('hourStopDim').value) < 0) || (parseInt(el('hourStopDim').value) > 23)){alert('Stop hour cannot be smaller than 0 or larger than 23.');return false;}return true;}
function dimsave(){if (dimInputValidation()){submitSettings("dimsave",{dimOn:el('dimOn').value,hourStartDim:el('hourStartDim').value,hourStopDim: el('hourStopDim').value,valueDim: el('valueDim').value},function(data, status){if(status=="success"){alert("Dim settings saved");}else{alert("ERROR");}});}}
function dimreset(){submitSettings("dimreset", function(data, status){if(status=="success"){alert("Dim settings reset");}else{alert("ERROR");}});el('dimOn').value='0';el('hourStartDim').value='';el('hourStopDim').value='';el('valueDim').value='128';}
function globalrestart(){submitSettings("globalrestart", function(data, status){if(status=="success"){alert("Device restarting");}else{alert("ERROR");}});}
function globalreset(){submitSettings("globalreset", function(data, status){if(status=="success"){alert("Factory defaults restored");}else{alert("ERROR");}});}
</script></head><body> <div class="sidebar"> <nav> <li class="nav-item"><a href="#" rel="section1">Color Settings</a></li><li class="nav-item"><a href="#" rel="section2">Time Settings</a></li><li class="nav-item"><a href="#" rel="section3">WLAN Settings</a></li><li class="nav-item"><a href="#" rel="section4">Device Settings</a></li></nav> <span class="disclaimer">Copyright © 2018 | Velleman</span> </div><div class="content"> <div class="header"><header> <span class="nav-trigger"> <span> <span class="line"></span> <span class="line"></span> <span class="line"></span> </span> </span> <span class="clocktextcontainer"> <span class="text" id="hour">00</span> <span class="text">:</span> <span class="text" id="min">00</span> <span class="text">:</span> <span class="text" id="sec">00</span> </span> </header> </div><main> <article>
<div id="section1">
<fieldset id="controls" disabled>
<label class="row" for="brightness">Brightness <output id="percent" for="brightness"></output></label>
<input type="range" id="brightness" min="0" max="255">
<label class="row">Display mode<select id="mode">
<option value="0">0 - Trails</option>
<option value="1">1 - Classic</option>
<option value="2">2 - Smooth sweep</option>
<option value="3">3 - Elapsed arcs</option>
<option value="4">4 - Fading elapsed arcs</option>
<option value="5">5 - Remaining arcs</option>
<option value="6">6 - Fading remaining arcs</option>
<option value="7">7 - Sweep from twelve</option>
<option value="8">8 - Orbit</option>
</select></label>
<label class="row">Hour hand<input type="color" id="hourColor"></label>
<label class="row">Minute hand<input type="color" id="minuteColor"></label>
<label class="row">Second hand<input type="color" id="secondColor"></label>
<label class="row">Pendulum<input type="color" id="pendColor"></label>
<label class="row">5-minute marks<input type="color" id="minColor"></label>
<label class="row">15-minute marks<input type="color" id="quarterColor"></label>

<div class="row"><span id="invertLabel">Invert colors</span><button type="button" id="invert" aria-labelledby="invertLabel" aria-pressed="false">Off</button></div>
<div class="actions"><button id="save">Save</button><button id="load">Load</button><button id="reset">Reset</button></div>
</fieldset>
<output id="notice" role="status"></output>
</div>
<div id="section2"> <div class="propertycontainer"> <p>NTP server</p><div class="textcontainer"> <span class="smalltext" >NTP server: </span> </div><div class="textboxcontainer"> <input type="text" class="textbox" id="NTPtextbox" placeholder="Enter new NTP server here"/> </div><div class="textcontainer"> <span class="smalltext" >GMT offset (hours): </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="GMTtextbox" placeholder="Enter GMT offset (hours)"/> </div><div class="textcontainer"> <span class="smalltext" >DST offset (hours): </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="DSTtextbox" placeholder="Enter DST offset (hours)"/> </div><div class="buttoncontainer"> <button class="btn" onClick="ntpsave()" type="button">SAVE</button> </div><div class="buttoncontainer"> <button class="btn" onClick="ntpreset()" type="button">RESET</button> </div></div><div class="propertycontainer"> <p>Alarm</p><div class="textcontainer"> <span class="smalltext" >Hour: </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="hourAlarm" placeholder="Enter hour"/> </div><div class="textcontainer"> <span class="smalltext" >Minutes: </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="minAlarm" placeholder="Enter minutes"/> </div><div class="textcontainer"> <span class="smalltext" >Alarm OFF/ON</span> </div><div class="slidecontainersmall"> <input type="range" style="width:25%;" min="0" max="1" value="0" class="slider grey" id="alarmOn"> </div><div class="buttoncontainer"> <button class="btn" onClick="alarmsave()" type="button">SAVE</button> </div><div class="buttoncontainer"> <button class="btn" onClick="alarmreset()" type="button">RESET</button> </div></div><div class="propertycontainer"> <p>Auto Dimming</p><div class="textcontainer"> <span class="smalltext" >Start dimming at: (hour) </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="hourStartDim" placeholder="Enter hour"/> </div><div class="textcontainer"> <span class="smalltext" >Stop dimming at: (hour) </span> </div><div class="textboxcontainer"> <input type="number" pattern="[0-9]+" class="textbox" id="hourStopDim" placeholder="Enter hour"/> </div><div class="textcontainer"> <span class="smalltext" >Dim to: </span> </div><div class="slidecontainer"> <input type="range" min="0" max="255" value="128" class="slider white" id="valueDim"> </div><div class="textcontainer"> <span class="smalltext" >Auto Dimming OFF/ON</span> </div><div class="slidecontainersmall"> <input type="range" style="width:25%;" min="0" max="1" value="0" class="slider grey" id="dimOn"> </div><div class="buttoncontainer"> <button class="btn" onClick="dimsave()" type="button">SAVE</button> </div><div class="buttoncontainer"> <button class="btn" onClick="dimreset()" type="button">RESET</button> </div></div></div><div id="section3"> <div class="propertycontainer"> <p>WLAN Settings</p><div class="textcontainer"> <span class="smalltext" >WLAN settings:</span> </div><div class="textboxcontainer"> <input type="text" class="textbox" id="SSID" autocapitalize="none" autocorrect="off" spellcheck="false" placeholder="Enter SSID"/> </div><div class="textboxcontainer"> <input type="password" class="textbox" id="password" placeholder="Enter PASSWORD"/> </div><div class="textcontainer"> <span class="smalltext" >Name of your device: </span> </div><div class="textboxcontainer"> <input type="text" class="textbox" id="devicename"/> </div><div class="buttoncontainer"> <button class="btn" onClick="wifisave()" type="button">SAVE</button> </div><div class="buttoncontainer"> <button class="btn" onClick="wifireset()" type="button">RESET</button> </div></div></div><div id="section4"><div class="propertycontainersmall"> <p>Device Restart</p><div class="buttoncontainer"> <button class="btn" onClick="globalrestart()" type="button">RESTART</button> </div></div><div class="propertycontainer"> <p>Factory Defaults</p><div class="buttoncontainer"> <button class="btn" onClick="globalreset()" type="button">RESET</button> </div></div></div></article> </main> </div></body></html>)K2400";
/* 
 * Minify HTML -> https://www.willpeavy.com/minifier/
 * Escape HTML -> http://tomeko.net/online_tools/cpp_text_escape.php?lang=en
 */
//-------------------------------------------------------------------------------

#endif
