#include<iostream>
using namespace std;
class Entity{
    protected:
        int x;
        int y;
    public:
        Entity(){
            cout<<"ENTITY"<<endl;
        }
        Entity(int x, int y, string name){
            this->x = x;
            this->y = y;
            cout<<"x: "<<x<<"y: "<<y<<endl;
        }
};
class Player : public Entity{
    private:
        string name;
    public:
        Player(int x, int y, string name) : Entity(x, y), name(name) {}
        void print(){
            cout<<"Name: "<<name<<" | x: "<<x<<" | y: "<<y<<endl;
        }
};
int main(){
    Player p(10, 20, "Demo Name");
    p.print();                  
}
// when we inherit child class the default constructor gets deleted.