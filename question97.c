//Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/


#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your name: ");
    scanf("%99[^\n]", name);

    for(i = 0; name[i] != '\0'; i++)
    {
        if(i == 0 || name[i - 1] == ' ')
        {
            if(name[i] != ' ')
            {
                printf("%c.", name[i]);
            }
        }
    }

    return 0;
}
