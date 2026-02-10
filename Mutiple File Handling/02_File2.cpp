#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;

int main(){
    ofstream fin;
    fin.open("number.txt");
    if(!fin){
        cout<<"File Not Found"<<endl;
        ofstream fout("number.txt");
    }
    int size;
    cout<<"Enter Size: "<<endl;
    cin>>size;
    for(int i = 0 ; i < size ; i++){
        fin<<rand()%100<<" ";
    }
}