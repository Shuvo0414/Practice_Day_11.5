#include <stdio.h>

/*
Given two strings X and Y . Print the smallest lexicographical one.

Note: Lexicographical is the way of ordering the words based on the alphabetical order of their component letters.

Input
Only one line contains two strings X, Y(1 ≤ |X|, |Y| ≤ 20) consists of lowercase English letters.

Output
Print the smallest lexicographical string.

Note: If both of X and Y are equal, print any of them.

Example:
#Input:
acm
acpc

#Output:
acm

*/

int main()
{
    char X[21], Y[21]; // Declare two strings with max length 20 + 1 for '\0'

    // Read two strings from input
    scanf("%s %s", X, Y);

    int i = 0; // Index to traverse both strings

    while (1) // Infinite loop, will break when the smallest string is determined
    {
        // Case 1: Both strings end at the same time → they are equal
        if (X[i] == '\0' && Y[i] == '\0')
        {
            printf("%s", X); // Print any string
            break;
        }
        // Case 2: X ends first → X is smaller
        else if (X[i] == '\0')
        {
            printf("%s", X);
            break;
        }
        // Case 3: Y ends first → Y is smaller
        else if (Y[i] == '\0')
        {
            printf("%s", Y);
            break;
        }

        // Case 4: Current characters are equal → move to next character
        if (X[i] == Y[i])
        {
            i++;
        }
        // Case 5: X character is smaller → X is lexicographically smaller
        else if (X[i] < Y[i])
        {
            printf("%s", X);
            break;
        }
        // Case 6: Y character is smaller → Y is lexicographically smaller
        else
        {
            printf("%s", Y);
            break;
        }
    }

    return 0;
}