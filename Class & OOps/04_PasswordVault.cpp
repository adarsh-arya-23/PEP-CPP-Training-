/*
Create a class PasswordVault that manages passwords dynamically.
1> Data Members:
    -> string owner : Name of the vault owner (Private)
    -> string* password : A pointer to a dynamically allocated array of passwords (Private)
    -> int capacity : Maximum number of passwords the vault can store (Private)
    -> int currentCount : Tracks the number of passwords currently stored (Private)
2> Constructor:
    -> Takes ownerName and capacity as parameters
    -> Initializes the owner name and vault capacity
    -> Dynamically allocates memory on the heap for storing passwords
    -> Initializes currentCount to zero
3> Member Functions:
    -> addPassword(string pass)
        - Adds a password to the next available slot in the vault
        - Displays an appropriate message if the vault is full
    -> showVault()
        - Displays all stored passwords
        - Uses a temporary pointer to traverse the dynamically allocated array
4> Destructor:
    -> Releases the dynamically allocated memory
    -> Displays a message indicating the vault has been destroyed
5> Main Function:
    -> Create an object of PasswordVault
    -> Add multiple passwords to the vault
    -> Display all stored passwords
*/
#include<iostream>
#include<string>
using namespace std;

class PasswordVault {
private:
    string owner;
    string* password;
    int capacity;
    int currentCount;
public:
    PasswordVault(string ownerName, int cap) {
        owner = ownerName;
        capacity = cap;
        currentCount = 0;
        password = new string[capacity];
    }

    void addPassword(string pass) {
        if (currentCount < capacity) {
            password[currentCount] = pass;
            currentCount++;
            cout << "Password added successfully!" << endl;
        } else {
            cout << "Vault is full! Cannot add more passwords." << endl;
        }
    }

    void showVault() {
        cout << "\n=== Password Vault for " << owner << " ===" << endl;
        cout << "Passwords: " << currentCount << "/" << capacity << endl;
        
        string* temp = password;
        for (int i = 0; i < currentCount; i++) {
            cout << (i + 1) << ". " << *(temp + i) << endl;
        }
        cout << "============================\n" << endl;
    }

    ~PasswordVault() {
        delete[] password;
        cout << "[System] vault for " << owner << " destroyed" << endl;
    }
};

int main() {
    PasswordVault vault("John", 5);
    
    vault.addPassword("pass123");
    vault.addPassword("secure456");
    vault.addPassword("myPass789");
    
    vault.showVault();
    
    return 0;
} 

// Static variable is private to the class and is shared among all objects of the class.
// class variable are stored in the static memory area. (Neither in stack nor in heap).
// Static lives outside the class objects and have a single copy for all the objects.
// Static variable can be accessed by static member functions directly without any object.
// 