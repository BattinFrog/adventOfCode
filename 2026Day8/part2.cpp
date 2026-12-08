#include <iostream>
#include <string>
#include <cmath>
using namespace std;

const string seed = "hidden";
const long long initialSize = seed.size(); // 8

/*
MATHS TIME!
We start with a block of 8 characters long, then add a "block" of length
1, then 2, then 3, ect ect.

Block s is built by copying allChars[s-1,...,2s-2] in reverse 
(i.e block 3 is built by allChars[2,3,4] then reversed [this is 0 indexed])

So the character offset j in block s is a copy of allChars[2s-2-j]
(i.e the second character (j=1) in block 3 is allChars[6-2-1] = allChars[3]
in the example this shows step 3 character 2 is d, as confirmed)

So we keep doing this process until we land in the seed (i.e allChars[0,1,2,3,4,5,6,7])

To get the index of the start of the block we want [i.e block 3], we return 
initialSize + s*(s-1) / 2  [i.e 8 + (3*2)/2 = index 11 - 8+1+2]

Given a position pos, we want the block containing pos. 
We know if we solve pos >= initialSize + s(s-1) / 2 we will get the block wanted 
(the >= is because this is a block of values, we only care the first one its greater than)

Let m = pos - initialSize for simplicitly [what block we are in without the 8 at the start]

m >= s(s-1) / 2
s^2 - s - 2m <= 0
quadratic eqn!!!!!
a=1,b=-1,c=2m

solving using quadritic formula (hope you remember it)
s = (1 + sqrt(1+8m)) / 2  [dropping -ve value, we need the largest value]

so if we round down s, that gives us which block we are in. YIPPEE!
[example pos = 11. From the fifth paragraph, m=3. 1+sqrt1+8(3)/2 = 1+sqrt(25)/2 = 3, which matches!]

Here we can get a character from a position, so we do that for all the postions required :D

*/ 



long long blockStart(long long s)
{
    return initialSize + s * (s - 1) / 2;
}

char charAt(long long pos) // look at the maths above
{
    while (pos >= initialSize) // while the position isnt in the seed (>=8)
    {
        long long s = (long long)((1 + sqrtl(1 + 8.0L * (pos - initialSize))) / 2); // remember m = pos - initialSize
        // this is casted to a long long, automatically removing any decimal place (rounding down)

        
        long long offset = pos - blockStart(s);
        // s is the block we are in, offset gets the charater in the block
        pos = 2 * s - 2 - offset; 
    }
    return seed[pos];
}

int main()
{
    long long passStart = 1683 + 100000000000000LL;
    int passLen = 16;
    long long longEnough = passStart + passLen; // this is 100000000001699

    long long K = (long long)((1 + sqrtl(1 + 8.0L * (longEnough - initialSize))) / 2); 
    // K is the min amount of loops we have to pass


    // K involves the sqrt of a huge number so it off lmao
    // if the block before is long enough K-1 iterations in, we know K-1 works. Take 1 from K
    while (K > 1 && initialSize + (K - 1) * (K - 2) / 2 >= longEnough)
        K--; 

    // if the block isnt long enough after K iterations, add 1 to K
    while (initialSize + K * (K - 1) / 2 < longEnough)
        K++; 

    for (long long i = 0; i < passLen; i++)
    {
        cout << charAt(passStart + K + i);
    }
    
    cout << endl;
    return 0;
}