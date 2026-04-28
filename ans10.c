#include <cs50.h>
#include <stdio.h>
int main ()
{
    char grade= get_char("Enter grade: ");
    printf("The grade you entered: %c\n",grade);
    return 0;
}
