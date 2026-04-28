#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter number of rows: ");

    for (int i = 1; i <= n; i++)   // rows
    {
        for (int j = 1; j <= i; j++)  // numbers in each row
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}
