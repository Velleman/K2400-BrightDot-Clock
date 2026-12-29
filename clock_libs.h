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
#section1 summary{cursor:pointer;list-style:none}
#section1 summary::-webkit-details-marker{display:none}
.picker>summary::after{content:'+';color:#006e69;font-size:20px}
.picker[open]>summary::after{content:'\2212'}
.picker .chip{margin-left:auto;width:54px;height:28px;border:1px solid #aaa;border-radius:6px}
.picker .colorName{font-size:14px;overflow-wrap:anywhere;text-align:right}
.palette{display:grid;grid-template-columns:repeat(6,1fr);gap:6px;padding:12px 0}
#section1 .palette button{min-width:0;border-radius:8px;border:1px solid #aaa;background:var(--color);position:relative}
#section1 .palette button[aria-pressed=true]{outline:2px solid #006e69;outline-offset:1px}
.palette button[aria-pressed=true]::after{content:'\2713';display:inline-block;background:white;color:#222;border-radius:50%;width:22px;line-height:22px}
.picker .fine{padding:4px 0 14px}
.picker .fine summary{color:#006e69;padding:8px 0;list-style:inside disclosure-closed}
.picker .fine[open] summary{list-style-type:disclosure-open}
.fine label{display:grid;grid-template-columns:54px 1fr 32px;align-items:center;min-height:42px;gap:8px}
.fine input{width:100%;min-width:0}
.fine output{text-align:right;font-variant-numeric:tabular-nums}
@media(max-width:360px){.palette{grid-template-columns:repeat(4,1fr)}.picker .chip{width:28px}}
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
const presets = {
  Red:'ff0000', Orange:'ff8000', Yellow:'ffff00', Green:'00ff00', Cyan:'00ffff', Blue:'0000ff',
  Purple:'8000ff', Magenta:'ff00ff', Pink:'ff4080', White:'ffffff', 'Dim white':'404040', 'Black (off)':'000000'
};
// Exact CSS matches, with clock palette labels taking priority.
const colorNames = {
  '#000000':'Black',   '#000080':'Navy',   '#00008b':'Dark Blue',   '#0000cd':'Medium Blue',
  '#0000ff':'Blue',   '#006400':'Dark Green',   '#008000':'Green',   '#008080':'Teal',
  '#008b8b':'Dark Cyan',   '#00bfff':'Deep Sky Blue',   '#00ced1':'Dark Turquoise',   '#00fa9a':'Medium Spring Green',
  '#00ff00':'Lime',   '#00ff7f':'Spring Green',   '#00ffff':'Cyan',   '#191970':'Midnight Blue',
  '#1e90ff':'Dodger Blue',   '#20b2aa':'Light Sea Green',   '#228b22':'Forest Green',   '#2e8b57':'Sea Green',
  '#2f4f4f':'Dark Slate Gray',   '#32cd32':'Lime Green',   '#3cb371':'Medium Seagreen',   '#40e0d0':'Turquoise',
  '#4169e1':'Royal Blue',   '#4682b4':'Steel Blue',   '#483d8b':'Dark Slate Blue',   '#48d1cc':'Medium Turquoise',
  '#4b0082':'Indigo',   '#556b2f':'Dark Olive Green',   '#5f9ea0':'Cadet Blue',   '#6495ed':'Cornflower Blue',
  '#663399':'Rebecca Purple',   '#66cdaa':'Medium Aquamarine',   '#696969':'Dim Gray',   '#6a5acd':'Slate Blue',
  '#6b8e23':'Olive Drab',   '#708090':'Slate Gray',   '#778899':'Light Slate Gray',   '#7b68ee':'Medium Slate Blue',
  '#7cfc00':'Lawn Green',   '#7fff00':'Chartreuse',   '#7fffd4':'Aquamarine',   '#800000':'Maroon',
  '#800080':'Purple',   '#808000':'Olive',   '#808080':'Gray',   '#87ceeb':'Sky Blue',
  '#87cefa':'Light Sky Blue',   '#8a2be2':'Blue Violet',   '#8b0000':'Dark Red',   '#8b008b':'Dark Magenta',
  '#8b4513':'Saddle Brown',   '#8fbc8f':'Dark Sea Green',   '#90ee90':'Light Green',   '#9370db':'Medium Purple',
  '#9400d3':'Dark Violet',   '#98fb98':'Pale Green',   '#9932cc':'Dark Orchid',   '#9acd32':'Yellow Green',
  '#a0522d':'Sienna',   '#a52a2a':'Brown',   '#a9a9a9':'Dark Gray',   '#add8e6':'Light Blue',
  '#adff2f':'Green Yellow',   '#afeeee':'Pale Turquoise',   '#b0c4de':'Light Steel Blue',   '#b0e0e6':'Powder Blue',
  '#b22222':'Firebrick',   '#b8860b':'Dark Goldenrod',   '#ba55d3':'Medium Orchid',   '#bc8f8f':'Rosy Brown',
  '#bdb76b':'Dark Khaki',   '#c0c0c0':'Silver',   '#c71585':'Medium Violet Red',   '#cd5c5c':'Indian Red',
  '#cd853f':'Peru',   '#d2691e':'Chocolate',   '#d2b48c':'Tan',   '#d3d3d3':'Light Gray',
  '#d8bfd8':'Thistle',   '#da70d6':'Orchid',   '#daa520':'Goldenrod',   '#db7093':'Pale Violet Red',
  '#dc143c':'Crimson',   '#dcdcdc':'Gainsboro',   '#dda0dd':'Plum',   '#deb887':'Burly Wood',
  '#e0ffff':'Light Cyan',   '#e6e6fa':'Lavender',   '#e9967a':'Dark Salmon',   '#ee82ee':'Violet',
  '#eee8aa':'Pale Goldenrod',   '#f08080':'Light Coral',   '#f0e68c':'Khaki',   '#f0f8ff':'Alice Blue',
  '#f0fff0':'Honeydew',   '#f0ffff':'Azure',   '#f4a460':'Sandy Brown',   '#f5deb3':'Wheat',
  '#f5f5dc':'Beige',   '#f5f5f5':'White Smoke',   '#f5fffa':'Mint Cream',   '#f8f8ff':'Ghost White',
  '#fa8072':'Salmon',   '#faebd7':'Antique White',   '#faf0e6':'Linen',   '#fafad2':'Light Goldenrod Yellow',
  '#fdf5e6':'Old Lace',   '#ff0000':'Red',   '#ff00ff':'Magenta',   '#ff1493':'Deep Pink',
  '#ff4500':'Orange Red',   '#ff6347':'Tomato',   '#ff69b4':'Hot Pink',   '#ff7f50':'Coral',
  '#ff8c00':'Dark Orange',   '#ffa07a':'Light Salmon',   '#ffa500':'Orange',   '#ffb6c1':'Light Pink',
  '#ffc0cb':'Pink',   '#ffd700':'Gold',   '#ffdab9':'Peach Puff',   '#ffdead':'Navajo White',
  '#ffe4b5':'Moccasin',   '#ffe4c4':'Bisque',   '#ffe4e1':'Misty Rose',   '#ffebcd':'Blanched Almond',
  '#ffefd5':'Papaya Whip',   '#fff0f5':'Lavender Blush',   '#fff5ee':'Sea Shell',   '#fff8dc':'Cornsilk',
  '#fffacd':'Lemon Chiffon',   '#fffaf0':'Floral White',   '#fffafa':'Snow',   '#ffff00':'Yellow',
  '#ffffe0':'Light Yellow',   '#fffff0':'Ivory',   '#ffffff':'White'
};
for (const [label,rgb] of Object.entries(presets)) colorNames['#'+rgb]=label;
function showColor(key,hex) {
  const picker=el(key+'Picker');
  el(key+'Color').value=hex;
  picker.querySelector('.chip').style.backgroundColor=hex;
  const name=picker.querySelector('.colorName');
  name.textContent=colorNames[hex] || hex.toUpperCase();
  name.title=hex.toUpperCase();
  for (const swatch of picker.querySelectorAll('button'))
    swatch.setAttribute('aria-pressed',String(swatch.value===hex));
  channels.forEach((channel,i)=>{
    const slider=el(key+channel);
    slider.value=parseInt(hex.slice(1+2*i,3+2*i),16);
    slider.nextElementSibling.value=slider.value;
  });
}
function setupPicker(key,update) {
  const picker=el(key+'Picker');
  const name=picker.textContent.trim();
  picker.innerHTML='<summary class="row">'+name+'<span class="chip"></span><span class="colorName"></span></summary>'+
    '<input type="hidden" id="'+key+'Color"><div class="palette"></div>'+
    '<details class="fine"><summary>Custom RGB</summary></details>';
  for (const [label,rgb] of Object.entries(presets)) {
    const button=document.createElement('button');
    button.type='button';
    button.title=label;
    button.setAttribute('aria-label',name+' - '+label);
    button.value='#'+rgb;
    button.style.setProperty('--color',button.value);
    button.onclick=()=>{showColor(key,button.value);update();};
    picker.querySelector('.palette').append(button);
  }
  for (const channel of channels) {
    const label=document.createElement('label');
    label.innerHTML=channel+'<input type="range" min="0" max="255" id="'+key+channel+'"><output></output>';
    const slider=label.querySelector('input');
    slider.style.accentColor=channel==='Green'?'#008438':channel;
    slider.oninput=()=>showColor(key,'#'+channels.map(c=>Number(el(key+c).value).toString(16).padStart(2,'0')).join(''));
    picker.querySelector('.fine').append(label);
  }
  picker.ontoggle=()=>{
    if (picker.open) for (const other of colors)
      if (other!==key) el(other+'Picker').open=false;
  };
}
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
    showColor(key,'#'+channels.map(c=>Number(data[key+c]).toString(16).padStart(2,'0')).join(''));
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
  colors.forEach(key=>setupPicker(key,update));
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
<details class="picker" id="hourPicker">Hour hand</details>
<details class="picker" id="minutePicker">Minute hand</details>
<details class="picker" id="secondPicker">Second hand</details>
<details class="picker" id="pendPicker">Pendulum</details>
<details class="picker" id="minPicker">5-minute marks</details>
<details class="picker" id="quarterPicker">15-minute marks</details>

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
