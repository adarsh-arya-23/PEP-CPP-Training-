#include<iostream>
using namespace std;
class BankAccount{
    private:
    double balance;
    static double totalBankCash;
    public:
        BankAccount(double balance){
            this->balance=balance;
            totalBankCash+=balance;
        }
    friend class TaxAuditor;
};
class TaxAuditor{
    public:
        void inspect(BankAccount &account){
            cout<<"Balance: "<<account.balance<<endl;
        }
};

double BankAccount::totalBankCash = 0;

int main(){
    BankAccount account1(1000);
    BankAccount account2(2000);

    TaxAuditor inspactor;
    inspactor.inspect(account1);
    inspactor.inspect(account2); 
}