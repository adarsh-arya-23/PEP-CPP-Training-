#include<iostream>
using namespace std;

class ICarComponents{
    public:
        virtual void engine() = 0;
        virtual void gearBox() = 0;
        virtual void steeringWheel() = 0;
};

class HybridCar : public ICarComponents{
    public:
        void engine() override {
            cout<<"Hybrid Engine"<<endl;
        }
        void gearBox() override {
            cout<<"Have GearBox"<<endl;
        }
        void steeringWheel() override {
            cout<<"Power Steering Wheel"<<endl;
        }
};

int main(){
    HybridCar Tesla;
    Tesla.engine();
    Tesla.gearBox();
    Tesla.steeringWheel();
}

// A class that have pure virtual function :- Abstract Class :- have a "is-a" relationship.
// A class that have only pure virtual function:- Interface :- have a "has-a" relationship:- we use it to achieve compositions (has-a relationship).