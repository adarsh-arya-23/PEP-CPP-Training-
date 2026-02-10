#include<iostream>
using namespace std;
template <typename T>
class myvector{
    private:
        T name;
        T address;
    public:
        myvector(T name, T address){
            this->address=address;
            this->name=name;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"Address: "<<address<<endl;
        }
};
int main(){
    myvector<string> v("Adarsh", "LPU");
    v.display();
}