#include <Arduino.h>
#include <MicroOscSlip.h>
#include <M5_PbHub.h>
M5_PbHub myPbHub;
 
 
 
MicroOscSlip <128> monOsc(&Serial);
 
#define KEY_CHANNEL_LIGHT 0
#define KEY_CHANNEL_ANGLE 1
 
 
 
void setup()
{
  Serial.begin(115200);
  Wire.begin();
  myPbHub.begin();
 
}
 
void loop()
{
  int maLectureLumiere = myPbHub.analogRead(KEY_CHANNEL_LIGHT);
  monOsc.sendInt("/light",maLectureLumiere);
 
  // oscslip key unit
  int press = myPbHub.digitalRead(KEY_CHANNEL_ANGLE);
  monOsc.sendInt("/decollage", press);
  delay(100);
 
}