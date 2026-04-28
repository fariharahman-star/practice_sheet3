#include <cs50.h>
#include <stdio.h>
int main()
{
    double number= get_double("Enter a value: ");
    printf("The value is %.lf\n",number);
    return 0;
}
