// operator overlodding:- it is a way to provide a new implementation for an existing operator in c++
#include <iostream>
using namespace std;
class Point{
    int x;
    int y;
    public:
    Point(int point1, int point2) : x(point1), y(point2) { };      //Initializer list
    void print(){
        cout<<"x: "<<x<<endl;
        cout<<"y: "<<y<<endl;
    }

    Point operator+(Point &otherPoint){
        return Point (this->x + otherPoint.x, this->y + otherPoint.y);
    }

    Point operator-(Point &otherPoint){
        return Point(this->x - otherPoint.x, this->y - otherPoint.y);
    }

    bool operator==(const Point &otherPoint) {
        return this->x == otherPoint.x && this->y == otherPoint.y;
    }

    bool operator!=(const Point &otherPoint) {
        return this->x != otherPoint.x && this->y != otherPoint.y;
    }

    Point operator++(){
        this->x++;
        this->y++;
        return *this;
    }

    Point operator--(){ 
        this->x--;
        this->y--;
        return *this;
    }

    Point operator++(int){
        Point temp(this->x, this->y);
        this->x++;
        this->y++;
        return temp;
    }

    Point operator--(int){
        Point temp(this->x, this->y);
        this->x--;
        this->y--;
        return temp;
    }

    int getX() const {
        return this->x;
    }
    int getY() const {
        return this->y;
    }
    void setX(int val){
        this->x = val;
    }
    void setY(int val){
        this->y = val;
    }

};

ostream& operator<<(ostream &output, Point &p){
    output<<"x: "<<p.getX()<<endl;
    output<<"y: "<<p.getY()<<endl;
    return output;
}

istream& operator>>(istream &input, Point &p){
    int x, y;
    input>>x>>y;
    p.setX(x);
    p.setY(y);
    return input;
};

int main(){
    Point p1(10,20);
    Point p2(10,20);

    cout<<"***********Point: 1***********"<<endl;
    cout<<"Point 1:"<<endl;
    p1.print();

    cout<<"***********Point: 2***********"<<endl;
    cout<<"Point 2:"<<endl;
    p2.print();

    // cout<<"***********After Addition (Arithmatic Plus Overloadding)***********"<<endl;
    // Point p3 = p1 + p2; 
    // cout<<"After adding p1 and p2:"<<endl;
    // cout<<"Point 3:"<<endl;
    // p3.print();

    // cout<<"***********After Subtraction (Arithmatic Minus Overloadding)***********"<<endl;
    // Point p4 = p1.operator-(p2);            //Point p4 = p1 - p2; (same thing)
    // cout<<"After subtracting p1 and p2:"<<endl;
    // cout<<"Point 4:"<<endl;
    // p4.print();

    // cout<<"***********After Increment Overloadding***********"<<endl;
    // p1++;
    // p2--;
    // p1.print();
    // p2.print();

    // cout<<"***********After Decrement Overloadding***********"<<endl;
    // p1--;
    // p2++;
    // p1.print();
    // p2.print();

    // cout<<"***********Cout operator Overloading***********"<<endl;

    // cout<<p1<<endl;
    // cout<<p2<<endl;

    // cout<<"***********Cin operator Overloading***********"<<endl;
    // cout<<"Enter x and y for p1:"<<endl;
    // cin>>p1;
    // cout<<"After taking input for p1:"<<endl;
    // cout<<p1<<endl;
    
    cout<<"***********== operator Overloading***********"<<endl;
    if(p1==p2){
        cout<<"Yes same (equal overload)"<<endl;
    }
    else{
        cout<<"Not same (equal overload)"<<endl;
    }

    cout<<"***********!= operator Overloading***********"<<endl;
    if(p1!=p2){
        cout<<"Yes not same (not equal overload)"<<endl;
    }
    else{
        cout<<"Not same (not equal overload)"<<endl;
    }

    return 0;
}