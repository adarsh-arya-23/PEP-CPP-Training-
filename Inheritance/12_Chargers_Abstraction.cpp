#include<iostream>
using namespace std;
class Chargers{
    public:
    virtual void charge() = 0;
};

class WiredCharger : public Chargers{
    private:
    void charge(){
       cout<<"Charging with speed of 33W"<<endl;
    }
};

class WirelessCharger : public Chargers{
    private:
    void charge(){
        cout<<"Charging with wireless charger "<<endl;
    }
};
class PowerBank : public Chargers{
    public:
    void charge(){
        cout<<"Charging with Power Bank"<<endl;
    }
};

class Smartphone{
    private:
    Chargers* charger = nullptr;

    public:
    Smartphone() {}
    void plugin(Chargers* other){
        charger = other;
        if(charger == nullptr){
            cout<<"Connect your charger"<<endl;
        }
        else{
            charger->charge();
        }
    } 
};


int main(){
    WiredCharger mycharger33W;
    WirelessCharger mywirelessCharger;
    PowerBank pb;
    Smartphone samsung;
    pb.charge();                            //OUTPUT -> Charging with Power Bank
    samsung.plugin(&mycharger33W);          //OUTPUT -> Charging with 33W charger
    samsung.plugin(&mywirelessCharger);     //OUTPUT -> Charging with wireless charger
    samsung.plugin(nullptr);                //OUTPUT -> Connect your charger
}



