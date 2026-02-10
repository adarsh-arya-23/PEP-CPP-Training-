/* 
Create a class StudentRecord that manages a student's grades dynamically 
1> Data Members:
    -> Int studentID : A unique ID (Private)
    -> String name : student name (Private)
    -> Float *grades: A pointer to a heap allocated array of marks (Private)
    -> Int totalStudent: A counter to track how many students have been enrolled.
2> Constructor:
    -> Takes name and int subjectCount
    -> Increment totalSubject and assign it to studentID
    -> Allocates a heap array for grades based on subjectCount
3> Deep Copy Constructor
    -> Implement a copy constructor that performs a deep copy
    -> Ensure the new students get their own copy of the grades array, not just a pointer to the original
*/
#include<iostream>
using namespace std;

class StudentRecord {
    private:
        int studentID;
        string name;
        float *grades;
        int subjectCount;
        static int totalStudent; 

    public:
        StudentRecord(string name, int subjectCount){
            this->name = name;
            this->subjectCount = subjectCount;
            this->studentID = ++totalStudent;  
            grades = new float[subjectCount];
        }
        
        StudentRecord(const StudentRecord &StudentRecord){
            name = StudentRecord.name;
            studentID = StudentRecord.studentID;
            subjectCount = StudentRecord.subjectCount;
            grades = new float[subjectCount];
            for(int i = 0; i < subjectCount; i++){
                grades[i] = StudentRecord.grades[i];
            }
        }
        
        void setGrades(int subjectCount, float grade){
            grades[subjectCount] = grade;
        }
        
        void display(){
            cout << "Student ID: " << studentID << endl;
            cout << "Name: " << name << endl;
            cout << "Grades: ";
            for(int i = 0; i < subjectCount; i++){
                cout << grades[i] << " ";
            }
            cout << endl << endl;
        }
        
        void displayTotalStudents(){
            cout << "Total Students Enrolled: " << totalStudent << endl;
        }

        StudentRecord operator+(StudentRecord &otherStudent){
            string combinedName = this->name + " And " + otherStudent.name;
            StudentRecord combination(combinedName, this->subjectCount + otherStudent.subjectCount);
            for(int i = 0; i < this->subjectCount; i++){
                combination.grades[i] = this->grades[i];
            }
            for(int i = 0; i < otherStudent.subjectCount; i++){
                combination.grades[this->subjectCount + i] = otherStudent.grades[i];
            }
            return combination;
        }   

        ~StudentRecord(){ 
            delete [] grades;
        }
    };

int StudentRecord::totalStudent = 0;

int main(){
    StudentRecord s1("Alice", 3);
    s1.setGrades(0, 85.5);
    s1.setGrades(1, 90.0);
    s1.setGrades(2, 88.5);
    s1.display();
    // StudentRecord s2 = s1; 
    // s2.setGrades(0, 92.0);    
    // s2.display();
    StudentRecord s3("Bob", 2);
    s3.setGrades(0,78.5);
    s3.setGrades(1,82.0);
    s3.setGrades(2,92.0);
    s3.display();
    StudentRecord s4 = s1 + s3;
    s4.display();
}

// Sentinel:- It is an object or value used to signal the end of a sequence or range of data, allowing algorithms to know when to stop processing





// s1-> student1: 
    // name: abc
    // StudentID: 1
    // grade [10,64,65,51]

// s2-> student2:
    // name: xyz
    // StudentID: 2
    // grade: [63,35,35,65]

// s1 + s2 -> New Student:
    // name: combined
    // grade [10,64,65,51,63,35,35,65]