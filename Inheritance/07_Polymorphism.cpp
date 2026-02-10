// Static Binding:- Compile Time Polymorphism:- Overloading:- In Functions
// Dynamic Binding:- Run Time Polymorphism:- Overriding:- In Inheritance 
// segmentation fault:- when a program tries to access a memory location that it's not allowed to access.

/*

Notification -> Notification (Base Class)
    ->Send()
    EmailNotification -> Child of Base Class
    -> Send (Method)

    SMSNotification -> Child of Base Class
    -> Send (Method)

    WhatsappNotification -> Child of Base Class
    -> Send (Method)

*/
#include<iostream>
using namespace std;

class Notification{
    protected:
        string msg;
    public:
    Notification(string msg){
        this->msg = msg;
    }
    virtual void send() = 0;
};
class EmailNotification : public Notification{
    public:
    EmailNotification(string msg) : Notification(msg) {}
    void send() override
    {
        cout << "Email Sent: "<<msg<<endl;
    }
};
class SMSNotification : public Notification{
    public:
    SMSNotification(string msg) : Notification(msg) {}
    void send() override
    {
        cout << "SMS Sent: "<<msg<<endl;
    }
};
class WhatsappNotification : public Notification{
    public:
    WhatsappNotification(string msg) : Notification(msg) {}
    void send() override
    {
        cout << "Whatsapp Msg Sent: "<<msg<<endl;
    }
};
int main(){
    Notification *n = new EmailNotification("Hello User, This is Email Notification")   ;
    n->send();
    n = new SMSNotification("Hello User, This is SMS Notification")   ;
    n->send();
    n = new WhatsappNotification("Hello User, This is Whatsapp Notification")   ;
    n->send();
}

// virtual keyword make a v-table