#include<stdio.h>
int main()
{
    int x;
    x=12;
    int *ptr, *ptr1, **p;
    ptr = &x;
    ptr1 = x;
    p = &ptr;
    printf("\n\tx\t = \t%d\n",x);
    printf("\t&x\t = \t%d\n",&x);
    printf("\t*(&x)\t = \t%d\n",*(&x));
    printf("\tptr\t = \t%d\n",ptr);
    printf("\t*ptr\t = \t%d\n",*ptr);
    printf("\t&ptr\t = \t%d\n",&ptr);
    printf("\t*(&ptr)\t = \t%d\n",*(&ptr));

    printf("\n\n\tptr1\t = \t%d\n",ptr1);
    //printf("\t*ptr1\t = \t%d\n",*ptr1);
    printf("\t&ptr1\t = \t%d\n",&ptr1);
    printf("\t*(&ptr1)\t = \t%d\n",*(&ptr1));


    getch();
}
