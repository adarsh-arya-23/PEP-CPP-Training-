#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file;
    file.open("data.txt");

    if (!file) {
        cout << "File not found" << endl;
        return 0;
    }

    string s;
    string secondword;

    file >> s;           
    file >> secondword;  

    cout << s << endl;
    cout << secondword << endl;

    file.close();
    return 0;
}
