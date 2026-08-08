#include <Arduino.h>
#include "LED1.h"

LED LED13(13);

void setup(){
    LED13.set_pin();
}

void loop(){
    LED13.on();
    delay(1000);
    LED13.off();
    delay(1000);
}