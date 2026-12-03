#include <iostream>
#include <fstream>
#include <vector>
#include <math.h>
using namespace std;


int main(){

    string programString = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day3\\input.txt");
    vector<string> grid;

    while(getline(inputFile, programString))
    {
        grid.emplace_back(programString);
    }
    inputFile.close(); 

    int gridSize = grid.size();
    int totalSquares = 0;


    for(int i=0;i<gridSize - 1;i++)
    {
        string row = grid[i];
        for(int j=0;j<gridSize - 1;j++)
        {
            if(row[j] == '#')
            {
                int maxDist = min(gridSize-i,gridSize-j);
                for(int dist = 1;dist < maxDist;dist++)
                {
                    if(row[j+dist] == '#' && grid[i+dist][j] == '#' && grid[i+dist][j+dist] == '#')
                    {
                        totalSquares++;

                        cout << row << " " << j << endl;
                        cout << dist << endl;
                    }
                }
            }
        }
    }

    cout << totalSquares;
    
    return 0;
}