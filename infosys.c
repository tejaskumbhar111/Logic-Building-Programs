
#include <stdio.h>
#include <stdlib.h>

int Compare(const void *a, const void *b)
{
    long long x = *(const long long *)a;
    long long y = *(const long long *)b;

    if (x < y)
    {
        return -1;
    }
    else if (x > y)
    {
        return 1;
    }

    return 0;
}

int main()
{
    int N = 0, i = 0;
    long long K = 0, L = 0;

    scanf("%d %lld %lld", &N, &K, &L);

    long long strips[N];
    long long costs[N];

    long long totalPieces = 0;
    int count = 0;

    // Accept strip lengths
    for (i = 0; i < N; i++)
    {
        scanf("%lld", &strips[i]);
    }

    // Calculate maximum pieces and cutting costs
    for (i = 0; i < N; i++)
    {
        long long pieces = strips[i] / L;
        long long remainder = strips[i] % L;

        totalPieces = totalPieces + pieces;

        // If completely divisible by L
        if (pieces > 0 && remainder == 0)
        {
            costs[count] = pieces - 1;
            count++;
        }
    }

    // Sort costs in ascending order
    qsort(costs, count, sizeof(long long), Compare);

    // Select the cheapest completed strips
    long long usedCuts = 0;
    long long bonus = 0;

    for (i = 0; i < count; i++)
    {
        if (usedCuts + costs[i] <= K)
        {
            usedCuts = usedCuts + costs[i];
            bonus++;
        }
        else
        {
            break;
        }
    }

    // Calculate final answer
    long long answer = K + bonus;

    if (answer > totalPieces)
    {
        answer = totalPieces;
    }

    printf("%lld\n", answer);

    return 0;
}
