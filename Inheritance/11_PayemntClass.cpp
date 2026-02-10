/*

class -> payment
class -> googlepay inherit -> payment
class -> apple pay inherit -> payment

pay() -> virtual in base class

pay() -> override in google pay and override in applle pay

google pay will chnage (no platform fee)

*/

#include<iostream>
using namespace std;
class Payment{
    public:
        virtual void pay() = 0;
};
class GooglePay : public Payment{
    private:
    void pay(){
        cout<<"Google Pay is Used!"<<endl;
    }
};
class ApplePay : public Payment{
    private:
    void pay(){
        cout<<"Apple Pay is Used!"<<endl;
    }
};
int main(){
        Payment* googlepay = new GooglePay();
        googlepay->pay();
        Payment* applepay = new ApplePay();
        applepay->pay();
        // Payment* payment = new Payment();  
        // payment->pay();
}