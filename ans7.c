#include <cs50.h>
#include <stdio.h>
int main()
{
    int number= get_int("Enter a number: ");
    float temperature= get_float("Enter the temperature: ");
    char grade= get_char("Enter the Grade: ");
    printf("The value is %d\n",number);
    printf("The temperature is %.2f\n",temperature);
    printf("The grade is %c\n",grade);
    return 0;
}
