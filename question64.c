//Q64: Find the digit that occurs the most times in an integer number.

/*
Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7

*/

#include <stdio.h>

int main()
{
    long long num;
    int digit, i;
    int count[10] = {0};
    int max = 0, result = 0;

    scanf("%lld", &num);

    if (num < 0)
        num = -num;

    if (num == 0)
        count[0] = 1;

    // Count frequency of each digit
    while (num > 0)
    {
        digit = num % 10;
        count[digit]++;
        num = num / 10;
    }

    // Find digit with maximum frequency
    for (i = 0; i < 10; i++)
    {
        if (count[i] > max)
        {
            max = count[i];
            result = i;
        }
    }

    printf("%d", result);

    return 0;
}