#include<iostream>
#include<fstream>
#include<string>
using namespace std;

void readFromFile(string filename){
    ifstream f(filename);
    string line;
    if(f.is_open()){
        while(getline(f, line)){
            cout << line << endl;
        }
        f.close();
    } else {
        cout << "File not found." << endl;
    }
}

int originChapter(){
    cout << "\nOrigin of C++" << endl;
    cout << "Bjarne Stroustrup created C++ at Bell Labs in 1979." << endl;
    cout << "He added object-oriented features to the C language." << endl;
    cout << "The first name was C with Classes." << endl;
    return 0;
}

int growthChapter(){
    cout << "\nGrowth of C++" << endl;
    cout << "In 1983 the name changed to C++." << endl;
    cout << "The ++ means it is one step ahead of C." << endl;
    cout << "Features like virtual functions were introduced." << endl;
    return 0;
}

int standardsChapter(){
    cout << "\nStandards of C++" << endl;
    cout << "C++98 was the first official standard." << endl;
    cout << "After that came C++11, C++14, C++17 and C++20." << endl;
    cout << "Every standard added more power to the language." << endl;
    return 0;
}

void historySection(){
    int ch;
    do {
        cout << "\nHistory of C++" << endl;
        cout << "1. Origin" << endl;
        cout << "2. Growth" << endl;
        cout << "3. Standards" << endl;
        cout << "0. Back" << endl;
        cout << "Pick: ";
        cin >> ch;

        if(ch == 1) originChapter();
        else if(ch == 2) growthChapter();
        else if(ch == 3) standardsChapter();
        else if(ch == 0) cout << "Going back..." << endl;
        else cout << "Not valid." << endl;

    } while(ch != 0);
}

int dataTypes(){
    cout << "\nData Types in C++" << endl;
    cout << "int   : whole numbers like 5 or 100" << endl;
    cout << "float : decimal numbers like 3.14" << endl;
    cout << "char  : one character like 'A'" << endl;
    cout << "string: a word or sentence" << endl;
    cout << "bool  : true or false" << endl;
    return 0;
}

int controlFlow(){
    cout << "\nControl Flow" << endl;
    cout << "if / else : checks a condition and acts on it" << endl;
    cout << "switch    : picks one path from many choices" << endl;
    cout << "Example: if(score > 50) cout << Pass; else cout << Fail;" << endl;
    return 0;
}

int loops(){
    cout << "\nLoops" << endl;
    cout << "for     : repeats a fixed number of times" << endl;
    cout << "while   : repeats while condition is true" << endl;
    cout << "do-while: runs once then checks condition" << endl;
    return 0;
}

int arrays(){
    cout << "\nArrays" << endl;
    cout << "Stores many values of the same type." << endl;
    cout << "Example: int marks[5] = {80, 90, 70, 60, 85};" << endl;
    cout << "Use a for loop to go through each value." << endl;
    return 0;
}

int fileStreams(){
    cout << "\nFile Streams" << endl;
    readFromFile("filestreams.txt");
    return 0;
}

void learnSection(){
    int ch;
    do {
        cout << "\nLearn C++" << endl;
        cout << "1. Data Types" << endl;
        cout << "2. Control Flow" << endl;
        cout << "3. Loops" << endl;
        cout << "4. Arrays" << endl;
        cout << "5. File Streams" << endl;
        cout << "0. Back" << endl;
        cout << "Pick: ";
        cin >> ch;

        if(ch == 1) dataTypes();
        else if(ch == 2) controlFlow();
        else if(ch == 3) loops();
        else if(ch == 4) arrays();
        else if(ch == 5) fileStreams();
        else if(ch == 0) cout << "Going back..." << endl;
        else cout << "Not valid." << endl;

    } while(ch != 0);
}

int main(){
    int pick;

    cout << "Foundations and History of C++" << endl;

    do {
        cout << "\nMAIN MENU" << endl;
        cout << "1. History of C++" << endl;
        cout << "2. Learn C++" << endl;
        cout << "3. Exit" << endl;
        cout << "Your choice: ";
        cin >> pick;

        switch(pick){
            case 1:
                historySection();
                break;
            case 2:
                learnSection();
                break;
            case 3:
                cout << "See you next time!" << endl;
                break;
            default:
                cout << "Invalid." << endl;
        }
    } while(pick != 3);

    return 0;
}