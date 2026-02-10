#include<iostream>
using namespace std;
int main(){

    try{
        string s = "Hello";
        int index = 6;

        if(index >= s.size()) 
        throw("Invalid size Out Of Bound");
        cout<<s.at(6)<<endl;

    }
    catch(exception e){
        cout<<"First catch"<<endl;
        cout<<e.what()<<endl;
    }
    catch(const char* e){
        cout<<"Second catch"<<endl;
        cout<<e<<endl;
    }
    catch(...){
        cout<<"Default Catch"<<endl;
    }

    return 0;
}