#include<stdio.h>
int main()
{
    FILE *f;
    f=fopen("Test.text","w");
    fprintf(f,"sdfgyhujiko");
    fclose(f);
    return 0;
}
