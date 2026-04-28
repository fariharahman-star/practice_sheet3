#include <cs50.h>
#include <stdio.h>

void check_even_odd(int n);

int main(void)
{
    int n = get_int("Enter number: ");
    check_even_odd(n);
}

void check_even_odd(int n)
{
    if (n % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
}
