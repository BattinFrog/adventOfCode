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

    int numOfIters = instructions.size();

    vector<long> seenBefore = {0};

    // ok i know this is bad code but i have 20 misn until my work break ends so...

    // check 1 depth
    for (int i = 0; i < numOfIters; i++)
    {
        int total = 0;
        total = calculate(total, instructions[i]);

        if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
        {
            seenBefore.emplace_back(total);
        }
    }

    // check 2 depth
    for (int i = 0; i < numOfIters; i++)
    {
        for (int j = 0; j < numOfIters; j++)
        {
            int total = 0;

            total = calculate(total, instructions[i]);
            total = calculate(total, instructions[j]);

            if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
            {
                seenBefore.emplace_back(total);
            }
        }
    }

    // check 3 depth
    for (int i = 0; i < numOfIters; i++)
    {
        for (int j = 0; j < numOfIters; j++)
        {
            for (int k = 0; k < numOfIters; k++)
            {
                int total = 0;

                total = calculate(total, instructions[i]);
                total = calculate(total, instructions[j]);
                total = calculate(total, instructions[k]);

                if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
                {
                    seenBefore.emplace_back(total);
                }
            }
        }
    }

    for (int i = 0; i < numOfIters; i++)
    {
        for (int j = 0; j < numOfIters; j++)
        {
            for (int k = 0; k < numOfIters; k++)
            {
                for (int l = 0; l < numOfIters; l++)
                {

                    long long total = 0;

                    total = calculate(total, instructions[i]);
                    total = calculate(total, instructions[j]);
                    total = calculate(total, instructions[k]);
                    total = calculate(total, instructions[l]);

                    if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
                    {
                        seenBefore.emplace_back(total);
                    }
                }
            }
        }
    }

    // for (int i = 0; i < numOfIters; i++)
    // {
    //     for (int j = 0; j < numOfIters; j++)
    //     {
    //         for (int k = 0; k < numOfIters; k++)
    //         {
    //             for (int l = 0; l < numOfIters; l++)
    //             {
    //                 for (int m = 0; k < numOfIters; m++)
    //                 {

    //                     long long total = 0;

    //                     total = calculate(total, instructions[i]);
    //                     total = calculate(total, instructions[j]);
    //                     total = calculate(total, instructions[k]);
    //                     total = calculate(total, instructions[l]);
    //                     total = calculate(total, instructions[m]);

    //                     if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
    //                     {
    //                         seenBefore.emplace_back(total);
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }

    for (int i = 0; i < numOfIters; i++)
    {
        for (int j = 0; j < numOfIters; j++)
        {
            for (int k = 0; k < numOfIters; k++)
            {
                for (int l = 0; l < numOfIters; l++)
                {
                    for (int m = 0; k < numOfIters; m++)
                    {
                        for (int n = 0; k < numOfIters; n++)
                        {

                            int total = 0;

                            total = calculate(total, instructions[i]);
                            total = calculate(total, instructions[j]);
                            total = calculate(total, instructions[k]);
                            total = calculate(total, instructions[l]);
                            total = calculate(total, instructions[m]);
                            total = calculate(total, instructions[n]);

                            if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
                            {
                                seenBefore.emplace_back(total);
                            }
                        }
                    }
                }
            }
        }
    }

    // for (int i = 0; i < numOfIters; i++)
    // {
    //     for (int j = 0; j < numOfIters; j++)
    //     {
    //         for (int k = 0; k < numOfIters; k++)
    //         {
    //             for (int l = 0; l < numOfIters; l++)
    //             {
    //                 for (int m = 0; k < numOfIters; m++)
    //                 {
    //                     for (int n = 0; k < numOfIters; n++)
    //                     {
    //                         for (int o = 0; k < numOfIters; o++)
    //                         {

    //                             int total = 0;

    //                             total = calculate(total, instructions[i]);
    //                             total = calculate(total, instructions[j]);
    //                             total = calculate(total, instructions[k]);
    //                             total = calculate(total, instructions[l]);
    //                             total = calculate(total, instructions[m]);
    //                             total = calculate(total, instructions[n]);
    //                             total = calculate(total, instructions[o]);

    //                             if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
    //                             {
    //                                 seenBefore.emplace_back(total);
    //                             }
    //                         }
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }

    // for (int i = 0; i < numOfIters; i++)
    // {
    //     for (int j = 0; j < numOfIters; j++)
    //     {
    //         for (int k = 0; k < numOfIters; k++)
    //         {
    //             for (int l = 0; l < numOfIters; l++)
    //             {
    //                 for (int m = 0; k < numOfIters; m++)
    //                 {
    //                     for (int n = 0; k < numOfIters; n++)
    //                     {
    //                         for (int o = 0; k < numOfIters; o++)
    //                         {
    //                             for (int p = 0; k < numOfIters; p++)
    //                             {

    //                                 int total = 0;

    //                                 total = calculate(total, instructions[i]);
    //                                 total = calculate(total, instructions[j]);
    //                                 total = calculate(total, instructions[k]);
    //                                 total = calculate(total, instructions[l]);
    //                                 total = calculate(total, instructions[m]);
    //                                 total = calculate(total, instructions[n]);
    //                                 total = calculate(total, instructions[o]);
    //                                 total = calculate(total, instructions[p]);

    //                                 if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
    //                                 {
    //                                     seenBefore.emplace_back(total);
    //                                 }
    //                             }
    //                         }
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }

    // for (int i = 0; i < numOfIters; i++)
    // {
    //     for (int j = 0; j < numOfIters; j++)
    //     {
    //         for (int k = 0; k < numOfIters; k++)
    //         {
    //             for (int l = 0; l < numOfIters; l++)
    //             {
    //                 for (int m = 0; k < numOfIters; m++)
    //                 {
    //                     for (int n = 0; k < numOfIters; n++)
    //                     {
    //                         for (int o = 0; k < numOfIters; o++)
    //                         {
    //                             for (int p = 0; k < numOfIters; p++)
    //                             {
    //                                 for (int q = 0; k < numOfIters; q++)
    //                                 {
    //                                     int total = 0;

    //                                     total = calculate(total, instructions[i]);
    //                                     total = calculate(total, instructions[j]);
    //                                     total = calculate(total, instructions[k]);
    //                                     total = calculate(total, instructions[l]);
    //                                     total = calculate(total, instructions[m]);
    //                                     total = calculate(total, instructions[n]);
    //                                     total = calculate(total, instructions[o]);
    //                                     total = calculate(total, instructions[p]);
    //                                     total = calculate(total, instructions[q]);

    //                                     if (find(seenBefore.begin(), seenBefore.end(), total) == seenBefore.end())
    //                                     {
    //                                         seenBefore.emplace_back(total);
    //                                     }
    //                                 }
    //                             }
    //                         }
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }

    for (int i : seenBefore)
    {
        totalNums += i;
    }

    cout << totalNums << endl;

    return 0;
}