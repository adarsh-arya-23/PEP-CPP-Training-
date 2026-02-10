#include<iostream>
using namespace std;
int main(){
    string name;
    cin>>name; 
    // After taking input using cin for name, we have to clear the newline character. To fix this we need to clear buffer using cin.ignore().
    cin.ignore();

    string text;
    getline(cin, text);

    cout<<name<<endl;
    cout<<text<<endl;

    return 0;
}