#include <iostream>
#include <fstream>
using namespace std;


int main(){

    string line;
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Week1\\input.txt");

    int arraySize = 1000;
    int* instanceArray = new int[arraySize];

    for(int i=0;i<arraySize;i++)
    {
        instanceArray[i] =0;
    }

    // Use a while loop together with the getline() function to read the file line by line
    while(getline(inputFile, line)) 
    {
        instanceArray[stoi(line)]++; //add 1 to the corresponding number
    }

    inputFile.close(); 

    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    instanceArray[0] = 100;

    //find most instance
    for(int i=0;i<arraySize;i++)
    {
        int current = instanceArray[i];
        if(current < instanceArray[num1] && current != 0)
        {
            num1 = i;
        }
    }

    //second most
    for(int i=0;i<arraySize;i++)
    {
        int current = instanceArray[i];

        if(current < instanceArray[num2] && i != num1 && current != 0)
        {
            num2 = i;
        }
    }

    //third most
    for(int i=0;i<arraySize;i++)
    {
        int current = instanceArray[i];

        if(current < instanceArray[num3] && i != num1 && i != num2 && current != 0)
        {
            num3 = i;
        }
    }

    cout << num1 << endl;
    cout << num2 << endl;
    cout << num3 << endl;
    cout << num1 * num2 * num3;
    return 0;
}