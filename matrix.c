#include <stdio.h>

#define MAX 10

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int sum[MAX][MAX], product[MAX][MAX];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX ||
        r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
    {
        printf("Invalid dimensions. Enter values from 1 to %d.\n", MAX);
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    if (r1 == r2 && c1 == c2)
    {
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
            }
        }

        printf("\nMatrix Addition:\n");
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
            {
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nMatrix addition is not possible because dimensions differ.\n");
    }

    if (c1 == r2)
    {
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
            {
                product[i][j] = 0;
                for (k = 0; k < c1; k++)
                {
                    product[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        printf("\nMatrix Multiplication:\n");
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
            {
                printf("%d ", product[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nMatrix multiplication is not possible because columns of the first matrix must equal rows of the second matrix.\n");
    }

    return 0;
}