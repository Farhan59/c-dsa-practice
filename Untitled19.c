#include <stdio.h>
int main()
{
int a=4, b=6,*ptr,*qtr, sum;
ptr = &a;
qtr = &b;
sum = *ptr + *qtr;
printf (" The sum of the entered numbers is : %d\n\n",sum);
   printf (" Address of 1st number is : %p\n",&a);
   printf (" Address of 2nd number is : %p\n",&b);
return 0;
}

