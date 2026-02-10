#include<iostream>
using namespace std;
struct BankAccount{
    private:
    int amount = 0;
    int pin = 1234;
    string name = "Adarsh";
    public:
    int balance(int userPin, string userName){
        if(userName == name && pin == userPin){
            return amount;
        }
        else{
            return 0;
        }
    }
    int setPin(int userPin){
        pin = userPin;
        return pin;
    }
};
int main(){
    BankAccount myBank;
    cout<<myBank.balance(1234, "Adarsh")<<endl;
    cout<<myBank.setPin(9876)<<endl;
    return 0;
}