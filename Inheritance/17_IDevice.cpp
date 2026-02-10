#include<iostream>
using namespace std;

class IDevice{
    public:
        virtual void turnOn() = 0;
        virtual void turnOff() = 0;
    virtual ~IDevice(){
        cout<<"Devices are deleted."<<endl;
    }
};
class TV : public IDevice{
    public:
        void turnOn() override{
            cout<<"TV Turn On"<<endl;
        }
        void turnOff() override{
            cout<<"TV Turn Off"<<endl;
        }
        virtual ~TV(){
            cout<<"TV Device are Deleted"<<endl;
        }
    };
    class Fan : public IDevice{
        public:
        void turnOn() override{
            cout<<"Fan Turn On"<<endl;
        }
        void turnOff() override{
            cout<<"Fan Turn Off"<<endl;
        }        
        virtual ~Fan(){
            cout<<"Fan Device are Deleted"<<endl;
        }
};

int main(){
    IDevice* device[2];
    device[0] = new TV();
    device[1] = new Fan();
    for(int i = 0 ; i < 2 ; i++){
        device[i]->turnOn();
    }
    for(int i = 0 ; i < 2 ; i++){
        device[i]->turnOff();
    }
    for(int i = 0; i < 2; i++){
        delete device[i];
    }
}