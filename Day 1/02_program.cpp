// wap to calculate area of circle

// #include <iostream>
// using namespace std;
// const double pi = 3.14;
// int main() {
//     double radius;
//     cout<<"Enter radius of circle: ";
//     cin>>radius;
//     double area = pi*radius*radius;
//     cout<<"Area:- "<<area<<endl;
//     return 0;
// }


// wap to take three argument from user
// 1. 2 operands
// 2. operator (+,-,*,/)
// perform operation based on operator and print result 
// Enter the operands 10, 20 +
// Result is 10, 20 + result

// #include<iostream>
// using namespace std;
// int main(){
//     int n, m;
//     char op;
//     cout<<"Enter two operands: ";
//     cin>>n>>m;
//     cout<<"Enter Operator: ";
//     cin>>op;
//     int result = n + m;
//     cout<<"Result "<<n<<" "<<m<<" "<<op<<" = "<<result<<endl;
//     return 0;
// }


// WAP to take input a year and check whether it is leap year or not
// #include<iostream>
// using namespace std;
// int main(){
//     int year;
//     cout<<"Enter year: ";
//     cin>>year;
//     if((year%4==0 && year%100!=0) || (year%400==0)){
//         cout<<year<<" is a leap year"<<endl;
//     }
//     else{
//         cout<<year<<" is not a leap year"<<endl;
//     }
//     return 0;
// }

/*
*
**
***
****
*****
*/

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter number: ";
//     cin>>n;
//     for(int i = 1 ; i <= n ; i++){
//         for(int j = 1 ; j <= i ; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


/*
     *
    **
   ***
  ****
******        
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n - i ; j++){
            cout<<" ";
        }
        for(int k = 1 ; k <= i ; k++){
            cout<<"*";
        }
        cout<<endl;
    }
}