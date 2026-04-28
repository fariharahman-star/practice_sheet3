#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int i = 50;

    while (i >= 0)
    {
        printf("%d\n", i);
        i -= 5;
    }
}
