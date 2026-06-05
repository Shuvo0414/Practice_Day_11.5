#include <stdio.h>

/*
Given a string S. Determine how many times does each letter occurred in S.

Input:
Only one line contains the string S (1 ≤ |S| ≤ 107) where |S| is the length of the string and it consists of only lowercase English letters.

Output:
For each character that appears in S, print a single line that contains the following format: "X : Y" where X is the letter and Y is the number of times that letter X occurred in S.

Note: you must print letters in ascending order.

Examples:

#Input:
aaabbc

#Output:
a : 3
b : 2
c : 1
----------
#Input:
regff

#Output:
e : 1
f : 2
g : 1
r : 1
*/

int main()
{
    char S;
    // variable to store one character at a time from input

    int cnt[26] = {0};
    // frequency array for letters a-z
    // index 0 = a, 1 = b, ..., 25 = z
    // initially all values are 0

    while (scanf("%c", &S) != EOF)
    {
        // read input character by character until End Of File (EOF)

        cnt[S - 'a']++;
        // convert character to index:
        // 'a' - 'a' = 0
        // 'b' - 'a' = 1
        // ...
        // 'z' - 'a' = 25
        // then increase frequency of that letter
    }

    /*
    for (int i = 0; i < 26; i++)
    {
        // loop through all letters a to z

        if (cnt[i] != 0)
        {
            // only print letters that appeared in input

            printf("%c: %d\n", i + 'a', cnt[i]);
            // convert index back to character:
            // 0 + 'a' = 'a'
            // 1 + 'a' = 'b'
            // ...
            // print letter and its frequency
        }
    }
    */

    // another way to print out.
    for (char i = 'a'; i < 'z'; i++)
    {
        if (cnt[i - 'a'] > 0)
        {
            printf("%c : %d\n", i, cnt[i - 'a']);
        }
        
    }
    
    return 0;
}