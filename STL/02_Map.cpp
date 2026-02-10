#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> mp;
    // mp[10] = 9; Short Form
    mp.insert({"First", 13});
    mp.insert({"Second", 13});
    for(auto i : mp){
        cout<<i.first<<" "<<i.second<<endl;
    }
}