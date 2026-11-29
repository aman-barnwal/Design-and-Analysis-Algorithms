
#include <stdio.h>
#include <string.h>

int main()
{
    char text[100], pattern[50];
    int n, m, i, j, found = 0;
    int d = 10, q = 13;
    int pHash = 0, tHash = 0, h = 1;

    printf("Enter text: ");
    scanf("%99s", text);

    printf("Enter pattern: ");
    scanf("%49s", pattern);

    n = strlen(text);
    m = strlen(pattern);

    if (m > n)
    {
        printf("Pattern not found");
        return 0;
    }

    // Calculate h = d^(m-1) % q
    for (i = 0; i < m - 1; i++)
        h = (h * d) % q;

    // Calculate initial hash values
    for (i = 0; i < m; i++)
    {
        pHash = (d * pHash + pattern[i]) % q;
        tHash = (d * tHash + text[i]) % q;
    }

    // Search pattern in text
    for (i = 0; i <= n - m; i++)
    {
        if (pHash == tHash)
        {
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

        // Calculate next window hash
        if (i < n - m)
        {
            tHash = (d * (tHash - text[i] * h)
                     + text[i + m]) % q;

            if (tHash < 0)
                tHash += q;
        }
    }

    if (!found)
        printf("Pattern not found");

    return 0;
}
