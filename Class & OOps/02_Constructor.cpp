// Shallow Copy:- Problem  
// Deep Copy:- Solution
#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int *grades;
    int count = 5;
    int subjects = 5;

    Student(string name){
        setName(name);
        grades = new int[subjects];
    }
    
    // Copy Constructor - Deep Copy
    Student(const Student& s){
        name = s.name;
        subjects = s.subjects;
        count = s.count;
        grades = new int[subjects];
        for(int i = 0; i < subjects; i++){
            grades[i] = s.grades[i];
        }
    }

/*
    // **********Error Case**********
    // Copy Constructor - Infinite Recursion (Wrong)
    // thats why we pass address of object using reference.

    Student(Student student){
        --------------------------;
        -------------------------------{
            ------------------------------;
        }
    }
*/

    Student( Student &student){
        this->name = student.name;
        for(int i = 0 ; i < subjects ; i++){
            this->grades[i] = student.grades[i];
        }
    }
    
    
    void print();
    void setName(string name){
        this->name = name; //name = name; (Wrong) :- It will assign parameter to itself.i.e it will print "name" instead of value passed "John".
    }
    
    void setGrades(){
        for(int i = 0 ; i < subjects ; i++){
            grades[i] = count++;
        }
    }
    ~Student(){
        delete [] grades;
    }
};

void Student::print(){
    cout<<"Name: "<<name<<endl;
    cout<<"Grades: ";
    for(int i = 0; i < subjects; i++){
        cout<<grades[i]<<" ";
    }
    cout<<endl;
}

int main(){
    Student* s1 = new Student("Jackel");
    Student* s2 = new Student("Smith");
    
    s2->setName("Doe");
    s1->setGrades();
    s2->setGrades();
    
    cout<<"Student 1:"<<endl;
    s1->print();
    cout<<"Student 2:"<<endl;
    s2->print();

    Student s3 = *s1; // Copy Constructor - Deep Copy
    cout<<"Student 3:"<<endl;
    s3.print();
    s3.setName("Changed Name");
    
    delete s1;
    delete s2;
    
    return 0;
}
// Dot Operator (). -> is used to access members of class through object.
// this keyword -> refers to the current object.
// if we use of pass by value in copy constructor then it will lead to infinite recursion as copy constructor will keep calling itself again and again while creating copy of object. Hence we use pass by reference in copy constructor.