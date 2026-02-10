// #include -> (Pre-Processor)
// Compiler -> Code -> Proceessing -> Byte Code (.out) -> Linker (compile object code with library ) -> Assembler (converts to machine code) -> (.exe)
// Bjarne Stroustrup -> Developer Of CPP
#include<iostream>
using namespace std;
int global_Var = 10;

namespace namespace1{
    int myspacevariable = 10;
}

int main() {
    int num = 10; //size: 4 bytes
    float decimal_num = 10.5; //size: 4 bytes
    double large_decimal_num = 20.99; //size: 8 bytes
    unsigned int unsigned_num = 15; //size: 4 bytes
    char character = 'A'; //size: 1 byte
    character = 78;
    cout<<character<<endl; //prints N
    const int constant_var = 100; //literal:- value assigned to a variable.

    cout<<namespace1::myspacevariable<<endl; //Accessing variable inside namespace

}

int add() {
    int local_Var = 10;
    int global_Var = 200;
    cout<<global_Var<<endl<<::global_Var<<endl; //Scope Resolution Operator:- To access global variable when local variable has same name.
}

// Operators:= 
// L Value:- If a value is assignable to a variable then it is called lvalue
// R Value:- If a value is retrievable from a variable then it is called rvalue



