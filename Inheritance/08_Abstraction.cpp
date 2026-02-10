// Hnding core logic that is of no use for user.
// how we do abstraction:- Abstract Class and Interface

#include<iostream>
using namespace std;
// Abstract class :- As It Contains Pure Virtual Function
class Entity{
    public: 
        virtual void display() = 0;
};
class Player : public Entity{
    void display(){ 
        cout<<"Player Display"<<endl;
    }
};
int main(){
    Entity* object1 = new Player();
    object1->display();
}