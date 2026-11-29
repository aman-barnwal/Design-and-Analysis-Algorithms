
#include <stdio.h>
#include <string.h>
#include <time.h>

// NAIVE STRING MATCHING
void naive(char text[], char pattern[])
{
    int n = strlen(text);
    int m = strlen(pattern);
    int found = 0;

    for (int i = 0; i <= n - m; i++)
    {
        int j;

        for (j = 0; j < m; j++)
        {
            if (text[i + j] != pattern[j])
                break;
        }

        if (j == m)
        {
            printf("Pattern found at position %d\n", i);
            found = 1;
        }
    }

    if (!found)
        printf("Pattern not found\n");
}

// RABIN-KARP
void rabinKarp(char text[], char pattern[])
{
    int n = strlen(text);
    int m = strlen(pattern);
    int d = 10, q = 13;
    int pHash = 0, tHash = 0, h = 1;
    int found = 0;

    if (m > n)
    {
        printf("Pattern not found\n");
        return;
    }

    for (int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    for (int i = 0; i < m; i++)
    {
        pHash = (d * pHash + pattern[i]) % q;
        tHash = (d * tHash + text[i]) % q;
    }

    for (int i = 0; i <= n - m; i++)
    {
        if (pHash == tHash)
        {
            int j;

            for (j = 0; j < m; j++)
                if (text[i + j] != pattern[j])
                    break;

            if (j == m)
            {
                printf("Pattern found at position %d\n", i);
                found = 1;
            }
        }

        if (i < n - m)
        {
            tHash = (d * (tHash - text[i] * h)
                    + text[i + m]) % q;

            if (tHash < 0)
                tHash += q;
        }
    }

    if (!found)
        printf("Pattern not found\n");
}

// KMP LPS ARRAY
void createLPS(char pattern[], int m, int lps[])
{
    int len = 0, i = 1;
    lps[0] = 0;

    while (i < m)
    {
        if (pattern[i] == pattern[len])
        {
            len++;
            lps[i] = len;
            i++;
        }
        else if (len != 0)
            len = lps[len - 1];
        else
        {
            lps[i] = 0;
            i++;
        }
    }
}

// KMP STRING MATCHING
void kmp(char text[], char pattern[])
{
    int n = strlen(text);
    int m = strlen(pattern);
    int lps[100];
    int i = 0, j = 0, found = 0;

    if (m > n)
    {
        printf("Pattern not found\n");
        return;
    }

    createLPS(pattern, m, lps);

    while (i < n)
    {
        if (text[i] == pattern[j])
        {
            i++;
            j++;
        }

        if (j == m)
        {
            printf("Pattern found at position %d\n", i - j);
            found = 1;
            j = lps[j - 1];
        }
        else if (i < n && text[i] != pattern[j])
        {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (!found)
        printf("Pattern not found\n");
}

int main()
{
    char text[1000], pattern[100];
    clock_t start, end;
    double t1, t2, t3;

    printf("Enter text: ");
    scanf("%999s", text);

    printf("Enter pattern: ");
    scanf("%99s", pattern);

    if (strlen(pattern) > strlen(text))
    {
        printf("Pattern is longer than text.\n");
        return 0;
    }

    printf("\n--- NAIVE STRING MATCHING ---\n");
    start = clock();
    naive(text, pattern);
    end = clock();
    t1 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\n--- RABIN-KARP ---\n");
    start = clock();
    rabinKarp(text, pattern);
    end = clock();
    t2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\n--- KMP ---\n");
    start = clock();
    kmp(text, pattern);
    end = clock();
    t3 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\n--- PERFORMANCE COMPARISON ---\n");
    printf("Naive Time       = %f seconds\n", t1);
    printf("Rabin-Karp Time  = %f seconds\n", t2);
    printf("KMP Time         = %f seconds\n", t3);

    return 0;
}
