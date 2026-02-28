#include <stdio.h>

int main()
{
    char date[100];
    printf("Enter your birthdate, month and year: ");
    fgets(date, sizeof(date), stdin);
    printf("Your birthday: ");
    puts(date);
    return 0;
}
