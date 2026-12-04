#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
using namespace std;

static bool canBeOneChar(string barcode)
{
    char currentChar = ' ';
    bool canChange = true;
    bool canBeOne = true;

    for(int i = 0;i<barcode.length();i++)
    {
        if(barcode[i] != '?' && canChange == true)
        {
            currentChar = barcode[i];
            canChange = false;
        }
        if(barcode[i] != currentChar && barcode[i] != '?')
        {
            canBeOne = false;
        }
    }

    return canBeOne;
}

static vector<char> getNumChars(string barcode)
{
    vector<char> allChars;
    for(char i : barcode)
    {
        if(i != '?')
        {
            if (find(allChars.begin(), allChars.end(), i) != allChars.end() )
            {
                allChars.emplace_back(i);
            }
        } 
    }
    return allChars;
}


static int decode(string barcode)
{
    vector<char> allChars = getNumChars(barcode);
    int numChars = allChars.size();
    vector<char> startPerm = allChars;

    for(int attemptLength = numChars;attemptLength<barcode.length()-1;attemptLength++)
    {
        if(attemptLength==1)
        {
            if(canBeOneChar(barcode))
            {
                return 1;
            };
        }

    return barcode.length();
}



int main(){

    string barcode = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day4\\input.txt");

    int totalInstructions = 0;

    while(getline(inputFile, barcode))
    {
        totalInstructions += decode(barcode);
    }
    inputFile.close(); 

    cout << totalInstructions << endl;

    return 0;
}

