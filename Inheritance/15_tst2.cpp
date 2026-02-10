#include<iostream>
using namespace std;
class Server{
    public:
        virtual ~Server(){
            cout<<"Server Hardare Off"<<endl;
        }
};
class WebStack  : public Server{
    public:
        WebStack(){
            cout<<"Allocating 10GB of RAM"<<endl;
        }
        ~WebStack(){
            cout<<"10gb of RAM released"<<endl;
        }
};
int main(){
    Server *s = new WebStack();
    delete s;
}

// How To Avoid Memory Leaks:- "Delete" keyword and "Virtual" keyword (if we use base class pointer object with drrived class types of object)