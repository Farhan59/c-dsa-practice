#include<stdio.h>
#include<conio.h>
void main()
{
    printf("\n\t Character  type data takes %i byte, or %i   bit",sizeof(char),8*sizeof(char));
    printf("\n\t Integer    type data takes %i byte, or %i  bit",sizeof(int),8*sizeof(int));
    printf("\n\t float      type data takes %i byte, or %i  bit",sizeof(float),8*sizeof(float));
    printf("\n\t double     type data takes %i byte. or %i  bit",sizeof(double),8*sizeof(double));
    getch();
}
