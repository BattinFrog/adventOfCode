#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <map>
#include <math.h>

using namespace std;

string decimalToOctal(int decimal)
{
    if (decimal == 0)
        return "0";

    string octal = "";

    while (decimal > 0)
    {
        int remainder = decimal % 8;
        octal += to_string(remainder);
        decimal /= 8;
    }

    reverse(octal.begin(), octal.end());

    return octal;
}

int calculate(int total, string instruction)
{
    map<string, int> buttonMap = {
        {"*5", 1},
        {"*9", 2},
        {"4", 3},
        {"9", 4},
        {"/2", 5},
        {"1->9", 6},
        {"0->6", 7},
        {"oct", 8},
        {"bksp", 9}};

    int numPressed = buttonMap.at(instruction);
    string stringTotal = to_string(total);
    int length = stringTotal.length();
    string newTotal = "";

    switch (numPressed)
    {
    case 1:
        return total * 5;
    case 2:
        return total * 9;
    case 3:
        return stoi(stringTotal + "4");
    case 4:
        return stoi(stringTotal + "9");
    case 5:
        return total / 2;
    case 6:
        for (char i : stringTotal)
        {
            if (i == '1')
            {
                newTotal += '9';
            }
            else
            {
                newTotal += i;
            }
        }

        return stoi(newTotal);
    case 7:
        for (char i : stringTotal)
        {
            if (i == '0')
            {
                newTotal += "6";
            }
            else
            {
                newTotal += i;
            }
        }
        return stoi(newTotal);
    case 8:
        return stoi(decimalToOctal(total));
    case 9:
        newTotal = stringTotal.erase(length - 1, 1);
        if (newTotal.length() == 0)
        {
            return 0;
        }
        return stoi(newTotal);

    default:
        break;
    }
    return 10000000;
}


int main()
{

    string allInstructions = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day5\\input.txt");

    int totalNums = 0;

    getline(inputFile, allInstructions);
    inputFile.close();

    stringstream ss(allInstructions);
    string part;

    vector<string> instructions;

    while (getline(ss, part, ' '))
    {
        part.erase(part.length() - 1, 1);
        part.erase(0, 1);
        instructions.emplace_back(part);
    }

    vector<int> possibleNums;

    for(int i =0;i<10000;i++)
    {
        int total = calculate(1,instructions[0]);
        if(total < 10000 && (find(possibleNums.begin(),possibleNums.end(),total)!= possibleNums.end()))
        {
            possibleNums.emplace_back();
        }
    }
    cout << totalNums << endl;

    return 0;
}