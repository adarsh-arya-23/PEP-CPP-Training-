#include<iostream>
using namespace std;

class Box{
private:
    int x;
    int size;
    int items[100];
    
public:
    Box(){
        x = 0;
        size = 0;
    }
    
    void init(int x_val, int sz){
        x = x_val;
        size = sz;
        for(int i = 0 ; i < size ; i++){
            items[i] = 0;
        }
    }
    
    void addItem(int item){
        if(size < 100){
            items[size] = item;
            size++;
        }
    }
    
    void print(){
        cout<<"\nx: "<<x<<endl;
        cout<<"size: "<<size<<endl;
        cout<<"Items in box: "<<endl;
        for(int i = 0 ; i <  size ; i++){
            cout<<items[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Box b;
    b.init(5, 3);
    b.addItem(10);
    b.addItem(20);
    b.addItem(30);
    b.print();

    return 0;
}