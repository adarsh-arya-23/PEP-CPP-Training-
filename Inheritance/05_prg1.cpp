#include<iostream>
using namespace std;

class Entity{
    public:
        virtual void display(){
            cout<<"ENTITY"<<endl;
        }
        virtual ~Entity() = default;
};
class Player : public Entity{
    void display(){
        cout<<"PLAYER"<<endl;
    }
};
int main(){
    Entity* entity = new Player();
    entity-> display();
    Entity* entity2 = new Entity();
    entity2-> display();
}

// what is runtime polymorphism: it is a process in which a call to an overridden method is resolved at runtime rather than compile-time.
// what is compile-time polymorphism: it is a process in which a call to an overloaded method is resolved at compile-time rather than runtime. 

// run time polymorphism is possible with virtual function only.
// if we don't use virtual function then the base class method will be called even if the object is of derived class.
// in runtime polymorphism the function to be called is determined at runtime based on the object type.
