#include<iostream>
using namespace std;
struct Stack{
    int top = -1;
    int a[5];

    void push(int x){
        if(top == 4){
            cout<<"Out of stock";
            return;
        }        
        ++top;
        a[top] = x;
    }
    void pop(){
        if(a[top] == -1){
            cout<<"Error";
            return;
        }
        top--;
    }
    void peek(){
        cout<<endl<<a[top];
    }
    void viewStack(){
        for(int i = 0 ; i <= top; i++){
            cout<<a[i]<<" "; 
        }
    }
    
};

int main(){
    Stack sc;
    sc.push(100);
    sc.push(200);
    sc.push(300);
    sc.push(400);
    sc.push(400);
    sc.pop();
    sc.peek();
    cout<<endl;
    sc.viewStack();


}