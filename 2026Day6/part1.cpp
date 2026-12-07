#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <map>
#include <bits/stdc++.h>
#include <math.h>

using namespace std;


int main(){


    string eachConnection = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day6\\input.txt");
    int connectionCount[3000];

    for(int i = 0;i<3000;i++)
    {
        connectionCount[i] = 0;
    }

    multimap<int,int> allConnectionsMap;

    while(getline(inputFile, eachConnection))
    {
        stringstream ss(eachConnection);
        string part = "";

        string firstConnect = "";
        string secondConnect = "";

        bool first = true;

        while(getline(ss, part, '-')) 
        {
            stringstream ss2(part);
            if(first == true)
            {
                first = false;
                firstConnect = part;
            }
            else{
                while(getline(ss2, secondConnect, ','))
                {
                    allConnectionsMap.insert({stoi(firstConnect),stoi(secondConnect)});
                    allConnectionsMap.insert({stoi(secondConnect),stoi(firstConnect)});
                    connectionCount[stoi(secondConnect)]++;
                    connectionCount[stoi(firstConnect)]++;
                }
            }
        }
    }

    inputFile.close(); 

    while(true)
    {
    vector<int> toTakeAway;

        for(int i =0;i<3000;i++)
        {
            if(connectionCount[i] == 2)
            {
                for (auto itr = allConnectionsMap.begin(); itr != allConnectionsMap.end(); itr++)    
                {
                    if (itr -> first == i)   
                    {
                        toTakeAway.emplace_back(itr->second);

                    }
                }
            }
        }
    
         for(int i = 0;i<3000;i++)
         {
            if(find(toTakeAway.begin(),toTakeAway.end(),i)!=toTakeAway.end()) 
            {
                connectionCount[i]--;
            }
            if(connectionCount[i] == 4)
            {
                cout << i << endl;
            }

        }
        cout << endl;
    }

    return 0;
}