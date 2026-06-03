#include <stdio.h>

/*
Given a number N and an array A of N digits (not separated by space). Print the summation of these digits.

Input
First line contains a number N (1  ≤  N  ≤  106) number of digits.

Second line contains N digits (0 ≤ Ai ≤ 9).

Output:
Print the summation of these digits.

Example:
#Input:
5
13305

#Output:
12
*/

int main()
{
    int N;
    scanf("%d", &N);
    // N = number of digits in the string

    char A[N + 1];
    // +1 is for '\0' (string ending character)

    scanf("%s", A);
    // input example: "13305"

    int sum = 0;

    for (int i = 0; i < N; i++)
    {
        /*
            IMPORTANT CONVERSION:

            A[i] is a CHARACTER, not a number.

            Example:
            A[i] = '3'

            ASCII values:
            '0' = 48
            '3' = 51

            So:
            A[i] - '0' = 51 - 48 = 3
        */

        sum += A[i] - '0';
        // convert char digit → integer and add to sum
    }

    printf("%d", sum);

    /*
        *** IMPORTANT MEMORY TRICK ***
        A[i] - '0' converts character digit into real integer value
    */

    return 0;
}