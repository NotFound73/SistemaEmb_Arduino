#ifndef LED_ON
#define LED_ON
#include <Arduino.h>

class LED{
    private:
    int pin;

    public:
    LED(int pin);
    
    void set_pin();

    void on();
    void off();
};

#endif