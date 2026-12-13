#include <stdio.h>
int main()
{
    int n, m;
    printf("Tell me how big you want square: ");
    scanf("%d", &n);
    if (n <= 2)
    {
        printf("It must be bigger than 2");
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i == 0 || j == 0 || j == n - 1 || i == n - 1 || i == j)
                {
                    printf("* ");
                }
                else
                {
                    printf("  ");
                }
            }
            printf(" \n");
        }
    }
}
