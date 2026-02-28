#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    if(num>=97 && num<=100)
        printf("Grade is A+ cgpa=4");
    else if(num>=90 && num<97)
        printf("Grade is A cgpa=4");
    else if(num>=87 && num<90)
        printf("Grade is A- cgpa=3.7");
    else if(num>=83 && num<87)
        printf("Grade is B+ cgpa=3.3");
    else if(num>=80 && num<83)
        printf("Grade is B cgpa=3");
    else if(num>=77 && num<80)
        printf("Grade is B- cgpa=2.7");
    else if(num>=73 && num<77)
        printf("Grade is C+ cgpa=2.3");
    else if(num>=70 && num<73)
        printf("Grade is C cgpa=2.00");
    else if(num>=67&&num<70)
        printf("Grade is C- cgpa=1.7");
    else if(num>=63 && num<67)
        printf("Grade is D+ cgpa=1.3");
    else if(num>=60 && num<63)
        printf("Grade is D cgpa=1.0");
    else
        printf("Fail! cgpa=0.0");
    return 0;
}
