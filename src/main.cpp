#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
const char* ssid="ESP32-Voltmeter";
WebServer server(80);
void handleRoot(){uint32_t s=0;for(int i=0;i<50;i++){s+=analogReadMilliVolts(34);delay(2);}float v=((s/50.0)/1000.0)*4.0;String h="<meta http-equiv='refresh' content='1'><h1 style='font-size:60px;text-align:center'>"+String(v,2)+" В</h1>";server.send(200,"text/html",h);}
void setup(){analogReadResolution(12);WiFi.softAP(ssid);server.on("/",handleRoot);server.begin();}
void loop(){server.handleClient();}
