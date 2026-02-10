/*
**********Inheritance**********
class Parent{
    .........
    .........
    .........
}
class Child : <access specifiers> parent{
    .........
    .........
    .........
}
int main(){
    .........
    .........
    .........
}
*/

#include<iostream>
using namespace std;

class Parent{
    private:
        int x, y;
    protected:
        int z = 10;
    public:
        void print(){
            cout<<"X: "<<x<<endl<<"y: "<<y<<endl;
            cout<<"Z: "<<z<<endl;
        }
};

class Child : public Parent{
    public:
        void printz(){
            cout<<"child class : Z : "<<z<<endl;
        }
};

int main(){
    Child ch;
    ch.print();
    ch.printz();
    // cout<<ch.x<<endl; Not accessable because private member in parent are always private only members get public.
}

/*
Access Specifiers       Inside class        Outside class       Derived class
Public                      Yes                 Yes                 Yes
Private                     Yes                 No                  No          
Protected                   Yes                 No                  Yes
*/

/*
Types Of Inhertance
1> Single Level Inheritance := single parent & single child
2> Multi Level Inheritance :- Child -> Parent -> Grandparent  
3> Mutiple Inheritance :- Multiple Child or Parent
4> Hybrid Inheritance :- 
5> Hirarical Inheritance :- 
*/