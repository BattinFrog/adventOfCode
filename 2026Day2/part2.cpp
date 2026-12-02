#include <iostream>
#include <fstream>
#include <map>
using namespace std;


int main(){

    string programString = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day2\\input.txt");

    getline(inputFile, programString);
    inputFile.close(); 

    map<char,int> indexMap = {
        {'r',1},
        {'o',2},
        {'y',3},
        {'g',4},
        {'b',5},
        {'v',6},
    };
   

    int current = 1;
    int totalDist = 0;

    for(int i=0;i<programString.length();i++)
    {
        char letter = programString[i];
        int num = indexMap.find(letter)->second;

        int distance = num - current;

        if(distance <= 0)
        {
            distance = 6 - (current - num);
        }

        totalDist += distance;
        current = num;
    }

    cout << totalDist;

    return 0;
}