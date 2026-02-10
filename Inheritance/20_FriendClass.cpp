#include <iostream>
using namespace std;

class Derived;   

class Base {
private:
    int n = 100;

    friend class Derived; 
};
class Derived  {
public:
    void show(Base obj) {
        cout << "Value of n: " << obj.n << endl;  
    }
};

int main() {
    Base bobj;
    Derived obj;
    obj.show(bobj);
    return 0;
}
