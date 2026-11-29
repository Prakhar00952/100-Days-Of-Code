//Q95: Check if one string is a rotation of another.

/*
Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation

*/


#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[200];
    int i, len1, len2;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    if(len1 != len2)
    {
        printf("Not rotation");
    }
    else
    {
        // Join first string with itself
        strcpy(temp, str1);
        strcat(temp, str1);

        if(strstr(temp, str2) != NULL)
        {
            printf("Rotation");
        }
        else
        {
            printf("Not rotation");
        }
    }

    return 0;
}
