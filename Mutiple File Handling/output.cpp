#include<iostream>
#include<fstream>
#include<cmath>
#include<algorithm>
using namespace std;

int main(){
    ifstream fin("number.txt");
    if(!fin){
        cout<<"number.txt not found!"<<endl;
        return 1;
    }
    
    int count = 0;
    int num;
    while(fin >> num){
        count++;
    }
    fin.close();
    
    int arr[count];
    fin.open("number.txt");
    for(int i = 0; i < count; i++){
        fin >> arr[i];
    }
    fin.close();
    
    sort(arr, arr + count);
    
    ofstream fout("output.txt");
    cout<<"Sorted numbers:"<<endl;
    for(int i = 0; i < count; i++){
        cout<<arr[i]<<" ";
        fout<<arr[i]<<" ";
    }
    cout<<endl;
    fout.close();
    
    cout<<"Sorted data saved to output.txt"<<endl;
    return 0;
}