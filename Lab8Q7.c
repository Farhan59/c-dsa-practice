#include <stdio.h>
int fun(int *nptr);
int main() {
  int a;
  int *pt;

  printf("Enter a value for increment ");
  scanf("%d",&a);
  pt = &a;

    fun(pt);
  printf("\n Increment Value of A = %d", a);
}
fun(int *nptr)
{
        (*nptr)++;
}

