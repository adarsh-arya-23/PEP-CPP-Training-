#pragma once 
#include "IDevice.h"
class TV : public IDevice{
    public:
        void turnOn();
        void turnOff();
    };