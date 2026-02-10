#include<iostream>
#include<algorithm>
#include<utility>
#include<vector>
using namespace std;


bool cmt1(pair<int, int> p1, pair<int, int> p2) {
    if(p1.first < p2.first){
        return true;
    }
    return false;
}

bool cmt2(pair<int, int> p1, pair<int, int> p2) {
    if(p1.first > p2.first){
        return true;
    }
    return false;
}

int main(){
    vector<int> v1 = {1,2,3,4,5,6,7,8,9,10};
    vector<int> v2 = {11,12,13,14,15,16,17,18,19,20};

    /*
    p1 ; {1:2, 3:4, 5:6, 7:8, 9:10}
    */
    vector<pair<int, int>> p1;
    for(int i = 0 ; i < v1.size() - 1 ; i += 2){
        p1.push_back({v1[i], v1[i+1]});
    }
    
    cout<<"*****Accending Order Sorting*****"<<endl;
    sort(p1.begin(), p1.end(), cmt1);
    for(auto i : p1){
        cout<<i.first<<" "<<i.second<<endl;
    }
    
    vector<pair<int, int>> p2;
    for(int i = 0 ; i < v2.size() - 1 ; i += 2){
        p2.push_back({v2[i], v2[i+1]});
    }
    cout<<"*****Decending Order Sorting*****"<<endl;
    sort(p2.begin(), p2.end(), cmt2);
    for(auto i : p2){
        cout<<i.first<<" "<<i.second<<endl;
    }
} 