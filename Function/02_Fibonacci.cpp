// #include<iostream>
// using namespace std;
// void fibonacci(int n){
//     int n1=0, n2=1, n3;          -> This line getting run again and again.
//     if(n > 0){
//         n3 = n1 + n2;
//         cout<<n3<<" ";
//         n1 = n2;
//         n2 = n3;
//         fibonacci(n-1);
//     }
// }
// int main(){
//     fibonacci(5);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int fib(int n){
//     if(n == 0 || n == 1){
//         return n;   
//     }
//     return fib(n-1) + fib(n-2);
// }
// int main(){
//     cout<<fib(5);
// }







#include<iostream>
using namespace std;

// RECURSION METHOD
int digitsSum(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + digitsSum(n / 10);
}

// ORDINARY WAY
// while(m != 0){
//     d = m % 10;
//     s = s + d;
//     m = m / 10;
// }

int main(){
    int n;
    cin>>n;
    digitsSum(n);
    return 0;
}