// ***********DIMOND PROBLEM***********
#include<iostream>
using namespace std;
class A{
    public:
        void print(){
            cout<<"print"<<endl;
        }
};
class B : public A{

};
class C : public A{

};
class D : public B, public C{

};
int main(){
    D d;
    // d.print();  -> not able to decide that whcih print function to take from which class.

}

/*

// Solution: Virtual Inheritance
#include<iostream>
using namespace std;
class A{
    public:
        void print(){
            cout<<"print"<<endl;
        }
};
class B : virtual public A{

};
class C : virtual public A{

};
class D : public B, public C{

};
int main(){
    D d;
    d.print();  // now it is able to decide that whcih print function to take from which class.

}

*/