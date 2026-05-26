#include<stdio.h>
#include<string.h>

int main()
{
    char s1[20] = "ACADB";
    char s2[20] = "CBDA";

    int i, j;

    int m = strlen(s1);
    int n = strlen(s2);

    int lcs[20][20];

    for(i = 0; i <= m; i++)
    {
        lcs[i][0] = 0;
    }

    for(j = 0; j <= n; j++)
    {
        lcs[0][j] = 0;
    }

    for(i = 1; i <= m; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(s1[i-1] == s2[j-1])
            {
                lcs[i][j] = lcs[i-1][j-1] + 1;
            }
            else
            {
                if(lcs[i-1][j] > lcs[i][j-1])
                {
                    lcs[i][j] = lcs[i-1][j];
                }
                else
                {
                    lcs[i][j] = lcs[i][j-1];
                }
            }
        }
    }

    int index = lcs[m][n];

    char result[index + 1];

    result[index] = '\0';

    i = m;
    j = n;

    while(i > 0 && j > 0)
    {
        if(s1[i-1] == s2[j-1])
        {
            result[index-1] = s1[i-1];

            i--;
            j--;
            index--;
        }
        else if(lcs[i-1][j] > lcs[i][j-1])
        {
            i--;
        }
        else
        {
            j--;
        }
    }

    printf("String 1 : %s\n", s1);
    printf("String 2 : %s\n", s2);

    printf("Longest Common Subsequence : %s", result);

    return 0;
}
