#include "fakeArduino.hpp"
void setup(){
  Serial.begin(19200);
  //pinMode(A2, INPUT);
  }

void loop(){
  int val = analogRead(A2);

  uint8_t low = val & 0xFF; 
  uint8_t high = (val>>8) & 0xFF;

  Serial.write(0x1E);
  Serial.write(low);
  Serial.write(high);

  delay(100);
  }
