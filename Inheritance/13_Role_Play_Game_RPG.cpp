#include<iostream>
using namespace std;

class Hero{
    protected:
        string name;
        int health;
    public:
        Hero(string name, int health){
            cout<<"Base "<<name<<" has entered the world"<<endl;
            this->name = name;
            this->health = health;
        }
        virtual void takeDamage(int amount){
            health = health-amount;
        }
        virtual void display(){
            cout<<"Hero Name: "<<name<<endl;
            cout<<"Health: "<<health<<endl;
        }
};
class Warrior : public Hero{
    private:
        int armor;
    public:
        Warrior(string name, int health, int armor) : Hero(name, health){
            this->armor = armor;
            cout<<"Warrior "<<name<<" is ready for battle"<<endl;
        }
        void takeDamage(int amount){
            int damage = amount-(armor/2);
            if(damage < 0){
                damage = 0;
            }
            health = health - damage;
            cout<<name<<" Actual Damage: "<<damage<<endl;
            cout<<"Health: "<<health<<endl;
        }
};

class Mage : public Hero{
    private:
    int mana;
    public:
        Mage(string name, int health, int mana) : Hero(name, health){
            cout<<"Mage Enters BattleField"<<endl;
            this->mana=mana;
        }
        void castSpell(){
            if (mana >= 10) {
            mana -= 10;
            cout << name << " casts Fireball" << endl;
            cout << name << " Used Mana: 10" << endl;
            cout << "Mana Left: " << mana << endl;
        } else {
            cout << name << " has no mana left" << endl;
        }
        }
};

int main(){
    Warrior thor("Thor", 100, 20);
    Mage loki("Loki", 60, 50);

    cout << "\n*****Boss Battle Begins*****\n";
    thor.display();
    thor.takeDamage(30);    
    loki.castSpell();    
    thor.display();          
    
    cout << endl;
    
    loki.display();
    thor.takeDamage(30);    
    loki.castSpell();    
    loki.display();
    
    loki.castSpell();    
    loki.castSpell();    
    loki.castSpell();    
    loki.castSpell();    
    return 0;
}

