// wake_up_kit.ino - Wake-up Station entry point (setup and loop).
#include "hal.h"

void setup() {
  Serial.begin(9600);
  hal_init();
}

void loop() {
}
