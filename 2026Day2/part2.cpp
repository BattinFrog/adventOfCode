#include <iostream>
#include <fstream>
#include <map>
using namespace std;


int main(){

    string programString = "";
    ifstream inputFile("C:\\Users\\batti\\C++\\adventOfCode\\2026Day2\\input.txt");

    getline(inputFile, programString);
    inputFile.close(); 

    map<int,char> indexMap = {
        {0,'r'},
        {1,'o'},
        {2,'y'},
        {3,'g'},
        {4,'b'},
        {5,'v'},
    };

    /*
        this code doesnt actually work, i used maths instead.

        in the input, there are 133r, 269o, 0y, 176g, 258b and 180v.
        The best outcome (what this puzzle wants) is if all the reds are next to each other, then
        all violets, then all blues, ect.
        So the formula i used was (6 * #r) + (5 + 179 * #v) + (5 + 257 * #b)
        + (5 + 175 * #g) + 0 + (4 + 268 * #o) = 6081

        the 5s and single 4 is to account of the fact that one jump, the jump as we move from the previous
        colour, will only be a jump of 5 (or 4 in the case of green to orange)
    
    */ 

   

    int current = 0;
    int totalDist = 0;

    while(!programString.empty())
    {
        for(int eachTry=0;eachTry<6;eachTry++)
        {
            int bestChoice = (current - eachTry) % 6;
            char idealLetter = indexMap.find(bestChoice)->second;

            for(int i = 0;i<programString.length();i++)
            {
                if(programString[i] == idealLetter)
                {
                    programString.erase(i);
                    totalDist += 6 - eachTry;
                    current = bestChoice;
                    eachTry = 0;
                    break;
                }
            }
        }
    }

    cout << totalDist;

    return 0;
}