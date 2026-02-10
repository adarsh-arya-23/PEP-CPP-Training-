// **********MULTI-LEVEL INHERITANCE***********
#include<iostream>
using namespace std;

class Parent{
    private:
        int x=10;
    public:
        void print1(){
            cout<<"X: "<<x<<endl;
        }
};

class Child1 : public Parent{
    private:
        int y=20;
    public:
        void print2(){
            cout<<"y: "<<y<<endl;
        }
};

class Child2 : public Child1{
    private:
        int z=30;
    public:
        void print3(){
            cout<<"z: "<<z<<endl;
        }
};
int main(){
    cout<<"MultiLevel Inheritance"<<endl;
    Child2 ch2;
    ch2.print1();
    ch2.print2();
    ch2.print3();

    // cout<<ch.x<<endl; Not accessable because private member in parent are always private only members get public.
}
