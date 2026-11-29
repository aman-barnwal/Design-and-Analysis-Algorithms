
#include <stdio.h>

int n, W, wt[20], p[20];
int max1 = 0, max2 = 0;

// Backtracking
void backtrack(int i, int w, int profit)
{
    if (w > W)
        return;

    if (profit > max1)
        max1 = profit;

    if (i == n)
        return;

    backtrack(i + 1, w + wt[i], profit + p[i]);
    backtrack(i + 1, w, profit);
}

// Branch and Bound
int bound(int i, int profit)
{
    int sum = profit;

    for (int j = i; j < n; j++)
        sum += p[j];

    return sum;
}

void branchBound(int i, int w, int profit)
{
    if (w > W)
        return;

    if (profit > max2)
        max2 = profit;

    if (i == n)
        return;

    if (bound(i, profit) <= max2)
        return;

    branchBound(i + 1, w + wt[i], profit + p[i]);
    branchBound(i + 1, w, profit);
}

// Dynamic Programming
int dpKnapsack()
{
    int dp[21][101] = {0};

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= W; j++)
        {
            if (wt[i - 1] <= j)
            {
                int a = p[i - 1] + dp[i - 1][j - wt[i - 1]];
                int b = dp[i - 1][j];

                dp[i][j] = (a > b) ? a : b;
            }
            else
                dp[i][j] = dp[i - 1][j];
        }
    }

    return dp[n][W];
}

int main()
{
    int result;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    backtrack(0, 0, 0);
    branchBound(0, 0, 0);
    result = dpKnapsack();

    printf("\nBacktracking Maximum Profit = %d", max1);
    printf("\nBranch and Bound Maximum Profit = %d", max2);
    printf("\nDynamic Programming Maximum Profit = %d", result);

    return 0;
}
