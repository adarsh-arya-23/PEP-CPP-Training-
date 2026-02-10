#include<iostream>
#include<fstream>
using namespace std;
    
void line_by_line(ifstream& fin){
    string line;
    while(getline(fin, line)){
        cout<<line<<endl;
    }
}

void word_by_word(ifstream& fin){
    string word;
    while(fin >> word){
        cout<<word<<endl;
    }
}

void character_by_character(ifstream& fin){
    char ch;
    while(fin.get(ch)){
        cout<<ch<<" ";    
    }
}

int main() {
    ifstream fin ;
    fin.open("data.txt");
    if(!fin)
    {
        cout<<"file was not found! so new one created"<<endl;
        ofstream fout("data.txt") ;
        string str;
        cout<<"Enter file content: "<<endl;
        getline(cin, str);
        fout<<str;
    }

    cout<<"Line By Line"<<endl;
    line_by_line(fin);
    fin.clear();
    fin.seekg(0);
    
    cout<<"Word By Word"<<endl;
    word_by_word(fin);
    fin.clear();
    fin.seekg(0);
    
    cout<<"Character By Character"<<endl;
    character_by_character(fin);
    fin.clear();

    return 0;
}


/*

1. character by character reads every character:
char ch;
while(fin.get(ch)){
    cout<<ch<<" ";    
}

2. word by word:
string word;
while(fin >> word){
    cout<<word<<endl;
}

3. line by line:
string line;
while(getline(fin, line)){
    cout<<line<<endl;
}



*/