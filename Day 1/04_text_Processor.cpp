// command driven text processor
/* write a program that continuously accepts user commands using getline() function
commands:
ADD <text> -> store text in a list
PRINT -> display all stored texts
COUNT -> Total stored entries
WORDCOUNT -> total number of words across all stored texts
VOWELCOUNT (Whole Data) -> total number of vowels across all stored texts
EXIT -> terminate the program

USE: 
Switch
While
Functions
Array of strings
*/ 
#include<iostream>
#include<string>
using namespace std;

enum Commands {
    ADD, 
    PRINT, 
    COUNT,
    WORDCOUNT,
    VOWELCOUNT,
    EXIT
};

Commands getCommand(const string &input){
    if(input.substr(0,3) == "ADD"){
        return ADD;
    }
    else if(input == "PRINT"){
        return PRINT;
    }
    else if(input == "COUNT"){
        return COUNT;
    }
    else if(input == "WORDCOUNT"){
        return WORDCOUNT;
    }
    else if(input == "VOWELCOUNT"){
        return VOWELCOUNT;
    }
    else if(input == "EXIT"){
        return EXIT;
    }
    else{
        throw invalid_argument("Invalid Command");
    }
};

void addEntry(string entries[], int &count, const string &text){
    cout<<"Entry Done: "<<endl;
    entries[count] = text;
    count++;
    }
void printEntries(string entries[], int count){
    cout<<"Stored Entries: "<<endl;
    for(int i = 0 ; i < count ; i++){
        cout<<entries[i]<<endl;
    }
}
void countEntries(int count){
    cout<<"Total Entries: "<<count<<endl;
}

int countWords(string entries[], int count){
    int totalWords = 0;
    for(int i = 0; i < count; i++){
        int wordCount = 0;
        bool inWord = false;
        for(int j = 0; j < entries[i].length(); j++){
            if(entries[i][j] != ' ' && entries[i][j] != '\t' && entries[i][j] != '\n'){
                if(!inWord){
                    wordCount++;
                    inWord = true;
                }
            }
            else{
                inWord = false;
            }
        }
        totalWords += wordCount;
    }
    return totalWords;
}

int countVowels(string entries[], int count){
    int totalVowles = 0;
    string VOWELSTRING = "AEIOUaeiou";
    for(int i = 0; i < count; i++){
        for(int j = 0; j < entries[i].length(); j++){
            if(VOWELSTRING.find(entries[i][j]) != string::npos){
                totalVowles++;
            }
        }
    }
    return totalVowles;
}

int main(){
    string text;
    string entries[100];
    int count = 0;
    string input;
    Commands cmd;
    
    cout<<"Enter Commands for Text Processor (ADD <text>, PRINT, COUNT, WORDCOUNT, EXIT): ";
    getline(cin, input);
    
    while(input != "EXIT"){
        try{
            cmd = getCommand(input);
            
            switch(cmd){
                case ADD:
                {
                    string text = input.substr(4); 
                    if(!text.empty()){
                        addEntry(entries, count, text);
                    }
                    else{
                        cout<<"Please enter text to add."<<endl;
                    }
                    break;
                }
                case PRINT:
                    printEntries(entries, count);
                    break;
                case COUNT:
                    countEntries(count);
                    break;
                case WORDCOUNT:
                {
                    int words = countWords(entries, count);
                    cout<<"Total Words in all entries: "<<words<<endl;
                    break;
                }
                case VOWELCOUNT:
                {
                    int vowels = countVowels(entries, count);
                    cout<<"Total Vowels: "<<vowels<<endl;
                    break;
                }
                default:
                    break;
            }
        }
        catch(const invalid_argument &e){
            cout<<"Error: "<<e.what()<<endl;
        }
        
        cout<<"Enter Commands for Text Processor (ADD <text>, PRINT, COUNT, WORDCOUNT, EXIT): ";
        getline(cin, input);
    }
    
    cout<<"Exiting Program."<<endl;
    return 0;
}