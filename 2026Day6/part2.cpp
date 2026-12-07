#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <map>
#include <bits/stdc++.h>
#include <math.h>

using namespace std;

// vector<int> reducePossibilities(vector<int> possibilities,multimap<int,int> allConnectionsMap,int* connectionCount)
// {
//     vector<int> newPossibilities;
//     for(int i : possibilities)
//     {   
//         for (auto itr = allConnectionsMap.begin(); itr != allConnectionsMap.end(); itr++)    
//             {
//                 if (itr -> first == i)   
//                 {
//                     if(connectionCount[itr -> second] == 4)
//                     {
//                         if(find(newPossibilities.begin(),newPossibilities.end(),i)== newPossibilities.end())
//                         {
//                             newPossibilities.emplace_back(itr->secon);
//                         }
                        
                        
//                     }
//                 }               
//             }
//     }
//     cout << endl;
//     return newPossibilities;
// }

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

    int corner = 0;
    int left = 0;
    int down = 0;

        for(int i =0;i<3000;i++)
        {
            if(connectionCount[i] == 2)
            {
                corner = i;
                break;

            }
        }

        int grid[41][41];

        for(int i=0;i<41;i++)
        {
            for(int j=0;j<41;j++)
            {
                grid[i][j] = 0;
            }
        }



        
    
       
        cout << endl;

    return 0;
}