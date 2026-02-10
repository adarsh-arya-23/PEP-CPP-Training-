#include <iostream>
using namespace std;

class A {
private:
    int n = 10;

public:
    int get() {
        return n;
    }
};

int main() {
    A obj;
    cout << obj.get();
}
