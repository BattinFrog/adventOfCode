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
    int size = barcode.length();

    for(int modulo = 1;modulo < size;modulo++)
    {
        bool isCorrect = true;
        for(int start = 0;start < modulo;start++)
        {
            char currentChar = ' ';
            bool canChange = true;

            for(int i=start;i < size;i += modulo)
            {
                char lookingAt = barcode[i];
                if(lookingAt != '?' && canChange == true)
                {
                    currentChar = lookingAt;
                    canChange = false;
                }
                if(lookingAt != '?' && lookingAt != currentChar)
                {
                    isCorrect = false;
                    break;
                }         
            }
            if(!isCorrect)
            {
                break;
            }
        }
        if(isCorrect)
        {
            return modulo;
        }
    }

    return barcode.length();
}



int main(){

    string barcode = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day4\\input.txt");

    int totalInstructions = 0;
    string totalString = "";

    while(getline(inputFile, barcode))
    {
        totalString += barcode;
    }
    inputFile.close(); 
    totalInstructions = decode(totalString);

    cout << totalInstructions << endl;

    return 0;
}

