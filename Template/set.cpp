#include<iostream>
#include<set>
#include<unordered_set>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {1,3,1,5,54,46,4};
    unordered_set<int> st;
    for(auto i : v){
        st.insert(i);
    }
    for(auto i : st){
        cout<<i<<" ";
    }
    cout<<endl;
    if(st.count(1)){
        cout<<"Element is present in the set"<<endl;
    }
    else{
        cout<<"Element is not in the set"<<endl;
    }
}