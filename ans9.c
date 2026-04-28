#include <cs50.h>
#include <stdio.h>
int main ()
{
    float number= get_float("Enter a decimal number: ");
    printf("you entered: %.2f\n",number);
    return 0;
}
