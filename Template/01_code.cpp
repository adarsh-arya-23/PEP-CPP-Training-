#include<iostream>
using namespace std;
typedef unsigned long ul;
template <typename T>
class myvector{
    T* data;
    ul capacity;
    ul size;

public:
    myvector() : data(new T[1]), size(0), capacity(1) {}

    void increaseCapacity(ul newcap){
        T* newdata = new T[newcap];

        for(int i = 0 ; i < size ; i++){
            newdata[i] = data[i];
        }
        delete[] data;
        this->capacity = newcap;
        data = newdata;
    }

    void push_back(T value){
        if(size == capacity){
            increaseCapacity(capacity*2);
        }
        data[size++] = value;
    }

    ul getSize(){
        return this->size;
    }
    
    T& operator[](ul index){
        return data[index];
    }
    
    void pop_back(){
        if(size > 0) size--;
    }
    
    ~myvector(){
        delete[] data;
    }
};

int main(){
    myvector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    v.push_back(60);

    for(ul i = 0 ; i < v.getSize(); i++){
        cout<<v[i]<<endl;
    }
    return 0;
}
