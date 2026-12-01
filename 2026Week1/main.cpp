#include <iostream>
#include <fstream>
using namespace std;


int main(){

    string myText;

    ifstream MyReadFile("input.txt");

    // Use a while loop together with the getline() function to read the file line by line
    while (getline(MyReadFile, myText)) 
    {
        cout << myText;
    }

    MyReadFile.close(); 
    return 0;
}