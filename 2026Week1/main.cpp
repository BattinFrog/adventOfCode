#include <iostream>
#include <fstream>
using namespace std;


int main(){

    string line;
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Week1\\input.txt");
    // Use a while loop together with the getline() function to read the file line by line


    while(getline(inputFile, line)) 
    {
        stoi(line);
    }

    inputFile.close(); 

    cout << "ran";
    return 0;
}