//Q78: Find the sum of main diagonal elements for a square matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15

*/


#include <stdio.h>

int main()
{
    int r, c, i, j, sum = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c];

    printf("Enter matrix elements:\n");

    // Reading matrix elements
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Finding sum of main diagonal
    if(r == c)
    {
        for(i = 0; i < r; i++)
        {
            sum = sum + a[i][i];
        }

        printf("Sum of main diagonal elements = %d", sum);
    }
    else
    {
        printf("Matrix is not square");
    }

    return 0;
}
