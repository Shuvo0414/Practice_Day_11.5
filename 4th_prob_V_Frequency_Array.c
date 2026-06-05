#include <stdio.h>

/*
Given 2 numbers 𝑁, 𝑀 and an array 𝐴 of 𝑁 numbers. For every number from 1 to 𝑀,print how many times this number appears in this array.

Input:

First line contains two numbers 𝑁, 𝑀 (1 ≤𝑁 ≤ 10^5,1 ≤ 𝑀 ≤ 10^5).

Second line contains 𝑁 numbers (1 ≤𝐴𝑖 ≤ 𝑀).

Output:
Print 𝑀 lines, the 𝑖𝑡ℎ line should contain number of times that the number 𝑖 appears in 𝐴.

Example:

#Input:
10 5
1 2 3 4 5 3 2 1 5 3

#Output:
2
2
3
1
2
*/

int main()
{
    int N, M;
    scanf("%d %d", &N, &M);
    // N = size of array A
    // M = range of numbers (1 to M)

    int A[N];
    // array to store input numbers

    int cnt[M + 1];
    // frequency array
    // cnt[i] = how many times i appears in A

    for (int i = 0; i < N; i++)
    {
        scanf("%d", &A[i]);
        // taking input array values
    }

    for (int i = 0; i <= M; i++)
    {
        cnt[i] = 0;
        // initializing all counts to 0
    }

    for (int i = 0; i < N; i++)
    {
        cnt[A[i]]++;
        // mapping value → index
        // increase frequency of that number
    }

    for (int i = 0; i < M; i++)
    {
        printf("%d\n", cnt[i + 1]);
        // printing frequency from 1 to M
    }

    return 0;
}