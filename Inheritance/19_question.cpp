#include <iostream>
using namespace std;

class User {
private:
    int id;

public:
    User() {
        id = 100;   // fixed ID
    }

    int getID() {
        return id;
    }
};

class Derived : public User {
private:
    string role;

public:
    Derived(string role) {
        this->role = role;
    }

    void showID() {
        if (role == "admin") {
            cout << "Access granted. ID: " << getID() << endl;
        } else {
            cout << "No access" << endl;
        }
    }
};

int main() {
    Derived obj("admin"); 
    obj.showID();
    return 0;
}
