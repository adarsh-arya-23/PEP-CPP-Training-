#include<iostream>
using namespace std;
class A{
    public:
        A(){
            cout<<"Base Class Constructor"<<endl;
        }
        virtual ~A(){            //We use virtual here so at run time compiler decides to call the destructor of class whose object is created.
            cout<<"Base Class Destructor"<<endl;
        }
    };
class B : public A{
    public:
        B(){
            cout<<"Derived Class Constructor"<<endl;
        }
        ~B(){
            cout<<"Derived Class Destructor"<<endl;
        }
};
int main(){
    A* ptr_obj1 = new B();  //Base Class Constructor    Derived Class Constructor    Base Class Destructor (when virtual is not used)
    delete ptr_obj1;

    cout<<endl;
    
    B* ptr_obj2 = new B();
    delete ptr_obj2;    
}