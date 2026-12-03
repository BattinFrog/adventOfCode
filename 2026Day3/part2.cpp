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
                // i = 0 - top row
                // j = 0 - leftmost in each row

                // i++ = down
                // j++ = right
                
                int maxY = min(j,gridSize - i); // for every one you go down, you must be able to go left
                int maxX = min(gridSize-i,gridSize - j);

                // we never go up, otherwise we will double count

                //cout << i << " " << j << endl;

                for(int x = 1;x <= maxX;x++)
                {
                    for(int y = 0;y <= maxY;y++)
                    {
                        if(x+y < gridSize && j+(x-y) >= 0 && j-y >= 0 && i+x+y < gridSize)
                        {
                            if(grid[i+y][j+x] == '#' && grid[i+x][j-y] == '#' && grid[i+(x+y)][j+(x-y)] == '#') // yeah...
                            {
                                totalSquares++;
                            }
                        }
                        //cout << i+y << " " << j+x  << "  " << i+x << " " << j-y << "  " << i+(x+y)  << " " << j+(x-y) << endl;

                    }
                }
            }
        }
    }

    cout << totalSquares;
    
    return 0;
}