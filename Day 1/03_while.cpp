// Real World Example for while and do while loop
// while loop:- Reading a book until the end of the book
// do while loop:- Playing a game at least once and then continue playing until you want to

// Limitations of cin:- It consider a space as end of the input.
// why to initialize a variable?


// Sum of digit of 6digit number


// #include<iostream>
// using namespace std;
// int main() {
//     int num = 0;
//     int sum = 0;
//     int digit = 0;
//     do{
//         cout<<"Enter a 6-digit number: ";
//         cin>>num;
//     }
//     while(num < 100000 || num > 999999);
//     while(num != 0){
//         digit = num % 10;
//         sum = sum + digit;
//         num = num / 10;
//     }
//     cout<<"Sum of digits is: "<<sum<<endl;
// }


// Switch Case Syntax
// #include<iostream>
// using namespace std;
// int main(){
//     int day;
//     cout<<"Enter day number (1-7): ";
//     cin>>day;
//     switch(day){
//         case 1:
//             cout<<"Monday"<<endl;
//             break;
//         case 2:
//             cout<<"Tuesday"<<endl;
//             break;
//         case 3:
//             cout<<"Wednesday"<<endl;
//             break;
//         case 4:
//             cout<<"Thursday"<<endl;
//             break;
//         case 5:
//             cout<<"Friday"<<endl;
//             break;
//         case 6:
//             cout<<"Saturday"<<endl;
//             break;
//         case 7:
//             cout<<"Sunday"<<endl;
//             break;
//         default:
//             cout<<"Invalid day number!"<<endl;
//     }
//     return 0;
// }




// getline() function:- To take input with spaces
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string full_name;
//     cout<<"Enter your full name: ";
//     getline(cin, full_name);
//     cout<<"Your full name is: "<<full_name<<endl;
//     return 0;
// }


// typedef:- To create an alias name for a data type
// #include<iostream>
// using namespace std;
// unsigned long long num;
// typedef unsigned long long ull;
    
// int main(){
//     ull num1;
//     cout<<"Enter a large number: ";
//     cin>>num1;
//     cout<<"You entered: "<<num1<<endl;
//     return 0;    
// }



//Reverse the array
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter size:";
//     cin>>n;
//     int arr[n];
//     for(int i = 0 ; i < n ; i++){
//         cout<<"Enter element "<<i+1<<": ";
//         cin>>arr[i];
//     }
//     for(int i = 0 ; i < n/2 ; i++){
//         int temp = arr[i];
//         arr[i] = arr[n - i - 1];
//         arr[n - i - 1] = temp;
//     }
//     cout<<"reversed array: ";
//     for(int i  = 0 ; i < n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }


// for each loop
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {10, 20, 30, 40, 50};
//     for(int x : arr){
//         cout<<x<<" ";
//     }
//     cout<<endl;
//     return 0;
// }


// auto:- automatic data type declaration


// String declaration
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     string str1 = "Hello, World!"; //Using double quotes
//     char str2[] = "Hello, C-Style String!"; //C-Style string using character array
//     cout<<str1<<endl;
//     cout<<str2<<endl;
//     return 0;
// }
// sizeof(string); gives size of string class object


//Functions In CPP
// reusability and redundency reduction, reduce in complexity
#include<iostream>
using namespace std;
// Make two function one with pass by value and one with pass by reference
// Pass by value: Original variables are not affected
int add(int num1, int num2){
    return num1+num2;
    num1 = 40;
}

void sub(int &num1, int &num2){
    cout<<"Subtraction (Pass by Reference): "<<num1-num2<<endl;
    num2 = 500;
}

int main(){
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    int result = add(num1, num2);
    cout<<"Addition (Pass by Value): "<<result<<endl;
    sub(num1, num2);
    cout<<num1<<" "<<num2<<endl;
    
    return 0;
}


// function overloading:= When two or more functions have the same name but different parameters (different number of parameters or different types of parameters), it is called function overloading.

// pass by value
// pass by reference 