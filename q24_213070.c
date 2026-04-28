#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter number of rows: ");

    for (int i = n; i >= 1; i--)   // rows decreasing
    {
        for (int j = 1; j <= i; j++)  // stars in each row
        {
            printf("* ");
        }
        printf("\n");
    }
}
