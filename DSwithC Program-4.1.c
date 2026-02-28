#include<stdio.h>
int main()
{
    int a[10],i;
    for(i=0; i<10; i++)
    {
        a[i]=i;
    }
    print(a);
}
print(int a[])
{
    int i;
    for(i=0; i<10; i++)
    {
        printf("Value in the array %d\n",a[i]+1);
    }

}
