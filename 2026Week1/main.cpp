#include <iostream>
#include <fstream>
using namespace std;


int main(){

    string line;
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Week1\\input.txt");

    int arraySize = 1000;

    int* instanceArray = new int[arraySize];

    // Use a while loop together with the getline() function to read the file line by line
    while(getline(inputFile, line)) 
    {
        instanceArray[stoi(line)]++;
    }

    inputFile.close(); 

    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    for(int i=0;i<arraySize;i++)
    {
        int current = instanceArray[i];
        if(current > instanceArray[num1])
        {
            current = instanceArray[num1];
            num1 = i;
        }
        if(current > instanceArray[num2])
        {
            current = instanceArray[num2];
            num2 = i;
        }
        if(current > instanceArray[num3])
        {
            num3 = i;
        }
    }
    cout << num1;
    cout << num2;
    cout << num3;
    cout << num1 * num2 * num3;
    return 0;
}