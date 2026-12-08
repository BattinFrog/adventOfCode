#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <map>
#include <bits/stdc++.h>
#include <math.h>

using namespace std;

int main()
{
    string seed = "hidden";
    int passStart = 0;
    int passLen = 0;

    vector<char> allChars;
    for(char i : seed)
    {
        allChars.emplace_back(i);
    }

    int start = 1;

    while(allChars.size() < passStart+passLen)
    {
        vector<char> toAdd;
        for(int i = start -1;i<start*2 - 1;i++)
        {
            toAdd.emplace_back(allChars[i]);
        }

        for(int i = toAdd.size() -1;i>=0;i--)
        {
            allChars.emplace_back(toAdd[i]);
           
        }
        start++;
    }

    for(int i = passStart-1;i<passLen + passStart -1;i++)
    {
        cout << allChars[i];
    }

    return 0;
}