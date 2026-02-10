// Function Overloading Example
// #include<iostream>
// using namespace std;
// int add(int a, int b){
//     return a + b;
// }
// int add(float a, float b){
//     return a + b;
// }
// int main(){
//     int x = 5, y = 10;
//     float p = 5.5, q = 10.5;
//     cout << "Sum of integers: " << add(x, y) << endl;
//     cout << "Sum of floats: " << add(p, q) << endl;
//     return 0;
// }


#include<iostream>
using namespace std;
// Recursion Example: Function calling itself.
// BASE CASE:- When the function reaches a condition where it stops calling itself.
void print(int n){
    if(n == 0) return;
    cout<<n<<endl;
    print(n-1);
}

int main(){
    print(5);
    return 0;
}