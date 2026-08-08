#include <Arduino.h>
#include "LED1.h"

LED :: LED(int pin){
    this -> pin = pin;
}

void LED :: set_pin(){
    pinMode (pin, OUTPUT);
}

void LED :: on(){
    digitalWrite (pin, HIGH);
}

void LED :: off(){
    digitalWrite (pin, LOW);
}