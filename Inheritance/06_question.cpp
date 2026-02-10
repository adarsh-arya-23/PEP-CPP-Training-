// class called account two class saving account and current account
// display balance saving account balance
// currernt account current account balance

#include <iostream>
using namespace std;
class Account
{
protected:
    double balance;

public:
    Account(double bal){
        balance = bal;
    }
    virtual void displayBalance() = 0;
};
class SavingAccount : public Account
{
public:
    SavingAccount(double bal) : Account(bal) {}
    void displayBalance() override
    {
        cout << "Saving Account Balance: " << balance << endl;
    }
};
class CurrentAccount : public Account
{
public:
    CurrentAccount(double bal) : Account(bal) {}
    void displayBalance() override
    {
        cout << "Current Account Balance: " << balance << endl;
    }
};
int main()
{
    SavingAccount sa(1500.50);
    CurrentAccount ca(2500.75);

    sa.displayBalance();
    ca.displayBalance();

    return 0;
}
