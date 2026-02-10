// Gives TLE on leetcode.

#include<iostream>
using namespace std;
int countPath(int n, int m){
    if(n == 1 || m == 1){
        return 1;
    }
    return countPath(n-1, m)+countPath(n, m-1);
}
int main(){
    int n, m;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter m: ";
    cin>>m;
    cout<<countPath(n, m)<<endl;
    return 0;
}