#include <iostream>
#include <fstream>
#include <string>
#include <regex>

using namespace std;

//input file and output file
//open and close files
//Read file line by line
//store lines within a string
//exception and error handling
//Path and FileName Validation using regex
//Add <pre></pre> to beginning and end of html file
//copy cpp to html altering < and > to &lt and &gt without .replace
//Due October 2 - Delete when completed

int main() {
    string line;
    ifstream inStream("C:\\C++File\\Original.cpp");
    if (inStream.is_open()) {
        cout << "File Opened" << endl;
        while (!inStream.eof()) {
            getline(inStream, line);
            cout << line << endl;
        }
        ofstream myfile;
        myfile.open("myfile.txt", ios::app);
        if (!myfile.fail()) {
            myfile << inStream.rdbuf();
            myfile.close();
            cout << "File Closed" << endl;
        }else {
            cout << "Output file failed to open" << endl;
        }
        inStream.close();
        cout << "File Closed" << endl;
    }else {
        cout << "Input file failed to open" << endl;
    }

    return 0;
}