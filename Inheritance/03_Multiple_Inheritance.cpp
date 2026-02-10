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

class Child2 : public Parent{
    private:
        int z=30;
    public:
        void print3(){
            cout<<"z: "<<z<<endl;
        }
};
int main(){
    cout<<"Multiple Inheritance"<<endl;
    Child1 ch1;
    ch1.print1();
    Child2 ch2;
    ch2.print1();


    // cout<<ch.x<<endl; Not accessable because private member in parent are always private only members get public.
}