#include<iostream>
using namespace std;
struct Queue{
    int a[5];
    int front = -1;
    int rear = -1;

    void push(int x){
        if(rear == 4){
            cout<<"Error";
            return;
        }
        rear++;
        a[rear] = x;
        if(front == -1){
            front = 0;
        }
    }

    void pop(){
        if(front == -1 || front > rear){
            cout<<"Error";
            return;
        }
        front++;
    }
    void viewQueue(){
        for(int i = front ; i <= rear ; i++){
            cout<<a[i]<<" ";
        }
    }
};

int main(){
    Queue qe;
    qe.push(100);
    qe.push(200);
    qe.push(300);
    qe.push(400);
    qe.pop();
    qe.viewQueue();
}