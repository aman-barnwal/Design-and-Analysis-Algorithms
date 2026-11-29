
#include <stdio.h>
#include <time.h>

int n, capacity;
int weight[20], profit[20];
int maxProfit1 = 0, maxProfit2 = 0;

// BACKTRACKING
void backtracking(int i, int w, int p)
{
    if (w > capacity)
        return;

    if (p > maxProfit1)
        maxProfit1 = p;

    if (i == n)
        return;

    backtracking(i + 1, w + weight[i], p + profit[i]);
    backtracking(i + 1, w, p);
}

// BRANCH AND BOUND
int upperBound(int i, int p)
{
    int bound = p;

    for (int j = i; j < n; j++)
        bound += profit[j];

    return bound;
}

void branchBound(int i, int w, int p)
{
    if (w > capacity)
        return;

    if (p > maxProfit2)
        maxProfit2 = p;

    if (i == n)
        return;

    if (upperBound(i, p) <= maxProfit2)
        return;

    branchBound(i + 1, w + weight[i], p + profit[i]);
    branchBound(i + 1, w, p);
}

// DYNAMIC PROGRAMMING
int dynamicProgramming()
{
    int dp[21][101] = {0};

    for (int i = 1; i <= n; i++)
    {
        for (int w = 0; w <= capacity; w++)
        {
            if (weight[i - 1] <= w)
            {
                int include = profit[i - 1] +
                    dp[i - 1][w - weight[i - 1]];

                int exclude = dp[i - 1][w];

                dp[i][w] = (include > exclude) ? include : exclude;
            }
            else
            {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    return dp[n][capacity];
}

int main()
{
    clock_t start, end;
    double t1, t2, t3;

    printf("Enter number of items (max 20): ");
    scanf("%d", &n);

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter capacity (max 100): ");
    scanf("%d", &capacity);

    // BACKTRACKING
    start = clock();
    backtracking(0, 0, 0);
    end = clock();
    t1 = (double)(end - start) / CLOCKS_PER_SEC;

    // BRANCH AND BOUND
    start = clock();
    branchBound(0, 0, 0);
    end = clock();
    t2 = (double)(end - start) / CLOCKS_PER_SEC;

    // DYNAMIC PROGRAMMING
    start = clock();
    int result = dynamicProgramming();
    end = clock();
    t3 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\n------ RESULTS ------\n");

    printf("Backtracking Profit = %d\n", maxProfit1);
    printf("Branch and Bound Profit = %d\n", maxProfit2);
    printf("Dynamic Programming Profit = %d\n", result);

    printf("\n------ EXECUTION TIME ------\n");

    printf("Backtracking Time = %f seconds\n", t1);
    printf("Branch and Bound Time = %f seconds\n", t2);
    printf("Dynamic Programming Time = %f seconds\n", t3);

    return 0;
}
