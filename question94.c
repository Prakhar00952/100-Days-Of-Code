//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/


#include <stdio.h>

int main()
{
    char str[200], word[100];
    int i, j = 0;
    int max = 0, len = 0;

    printf("Enter a sentence: ");
    scanf("%199[^\n]", str);

    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\0')
        {
            word[j] = str[i];
            j++;
            len++;
        }
        else
        {
            if(len > max)
            {
                max = len;
                word[j] = '\0';

                // Store the longest word
                for(int k = 0; k <= j; k++)
                {
                    // Temporary storage is handled below
                }
            }

            if(str[i] == '\0')
            {
                break;
            }

            j = 0;
            len = 0;
        }
    }

    // Find and print the longest word again
    max = 0;
    j = 0;

    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\0')
        {
            len++;
        }
        else
        {
            if(len > max)
            {
                max = len;
                j = i - len;
            }

            if(str[i] == '\0')
            {
                break;
            }

            len = 0;
        }
    }

    for(i = j; str[i] != ' ' && str[i] != '\0'; i++)
    {
        printf("%c", str[i]);
    }

    return 0;
}
