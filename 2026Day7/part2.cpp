#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <map>
#include <bits/stdc++.h>
#include <math.h>

using namespace std;

bool contains(list<string> vec, string item)
{
    if (find(vec.begin(), vec.end(), item) != vec.end())
    {
        return true;
    }
    return false;
}

int main()
{

    string eachLine = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day7\\input.txt");

    map<string, pair<int, int>> nodeMap;
    list<string> toCompute;

    while (getline(inputFile, eachLine))
    {
        stringstream ss(eachLine);
        string eachWord = "";
        string eachLineArray[6];
        string mappedString;

        int i = 0;

        while (getline(ss, eachWord, ' '))
        {
            eachLineArray[i] = eachWord;
            i++;
        }

        mappedString = eachLineArray[0];
        if (eachLineArray[2] == "at")
        {
            stringstream ss2(eachLineArray[3]);
            string eachNum = "";
            bool first = false;

            int x = 0;
            int y = 0;

            while (getline(ss2, eachNum, ','))
            {
                if (first == false)
                {
                    x = stoi(eachNum);
                    first = true;
                }
                else
                {
                    y = stoi(eachNum);
                }
            }
            nodeMap.emplace(mappedString, make_pair(x, y));
        }
        else
        {
            toCompute.emplace_back(eachLine);
        }
    }

    inputFile.close();

    while (!nodeMap.contains("X"))
    {
        bool progress = false;

        for (auto it = toCompute.begin(); it != toCompute.end();)
        {
            stringstream ss(*it);
            vector<string> w;
            string word;
            while (getline(ss, word, ' '))
            {
                w.push_back(word);
            }

            bool done = false;

            if (w[2] == "between")
            {
                auto a = nodeMap.find(w[3]);
                auto b = nodeMap.find(w[5]);

                if (a != nodeMap.end() && b != nodeMap.end())
                {
                    nodeMap.emplace(w[0], make_pair((a->second.first + b->second.first) / 2, (a->second.second + b->second.second) / 2));
                    done = true;
                }

                for(string i : toCompute)
                {
                    
                }
            }
            else if (w[3] == "from")
            {
                auto n = nodeMap.find(w[4]);
                if (n != nodeMap.end())
                {
                    int x, y;
                    char comma;
                    stringstream coords(w[2]);
                    coords >> x >> comma >> y;
                    nodeMap.emplace(w[0], make_pair(n->second.first + x, n->second.second + y));
                    done = true;
                }
            }
            else if (w[1] == "equals")
            {
                auto n = nodeMap.find(w[0]);
                if (n != nodeMap.end())
                {

                    nodeMap.emplace(w[2], make_pair(n->second.first, n->second.second));
                    done = true;
                }
                auto m = nodeMap.find(w[2]);
                if (m != nodeMap.end())
                {

                    nodeMap.emplace(w[0], make_pair(n->second.first, n->second.second));
                    done = true;
                }
            }

            if (done)
            {
                it = toCompute.erase(it);
                progress = true;
            }
            else
            {
                ++it;
            }
        }
        if (progress == false)
        {
            cout << "no progress :(" << endl;
        }
    }

    pair xNode = nodeMap.find("X")->second;
    cout << xNode.first << "," << xNode.second;

    return 0;
}