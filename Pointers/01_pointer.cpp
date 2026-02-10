// & -> address of
// * -> dereferenceing operator
// decleare an array with new keyword than traverse it using pointer arithmetic

#include<iostream>
using namespace std;
int main(){
    int *arr = new int[10];
    int *temp = arr;
    for(int i = 0 ; i < 10 ; i++){
        arr[i] = i;
        cout<<*(temp + i)<<endl;
    }
}

// raw pointer:- 
// void pointer:-
// smart pointer:- We don't need new and delete, its in memory header file,  
    // weak pointer:-
    // shared pointer:-
    // unique pointer:-
