
#include <stdio.h>

int n, target, a[20];

void sum(int i, int current)
{
    if (current == target)
    {
        printf("Subset found: ");
        for (int j = 0; j < i; j++)
            printf("%d ", a[j]);
        printf("\n");
        return;
    }

    if (i == n || current > target)
        return;

    sum(i + 1, current + a[i]);
    sum(i + 1, current);
}

int main()
{
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Possible subsets:\n");
    sum(0, 0);

    return 0;
}
