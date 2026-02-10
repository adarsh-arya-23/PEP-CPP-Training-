#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file("data.txt", ios::in | ios::out | ios::trunc);
    string word;
    cout<<"Enter text"<<endl;
    do{
        getline(cin, word);
        if(word != "exit"){
            file<<word<<endl;
        }
    }while(word != "exit");
    file.close();

    ifstream fin("data.txt");
    int wordCount = 0;
    string w="";
    while(fin >> w){
        wordCount++;
    }
    cout<<"Number of words: "<<wordCount<<endl;
    return 0;
}