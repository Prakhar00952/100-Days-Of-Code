//Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/


#include <stdio.h>

int main()
{
    char date[20];
    int day, month, year;

    printf("Enter date (dd/mm/yyyy): ");
    scanf("%19s", date);

    sscanf(date, "%d/%d/%d", &day, &month, &year);

    if(month == 4)
    {
        printf("%02d-Apr-%04d", day, year);
    }
    else
    {
        printf("Month is not April");
    }

    return 0;
}
