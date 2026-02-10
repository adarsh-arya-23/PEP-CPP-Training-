#include<iostream>
#include"IDevice.h"
#include"Fan.h"
#include"Tv.h"
using namespace std;

int main() {
    Fan fan;
    TV tv;

    tv.turnOn();
    fan.turnOn();

    tv.turnOff();
    fan.turnOff();

    return 0;
}
