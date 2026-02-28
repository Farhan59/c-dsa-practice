#include<iostream>
#include<conio.h>
using namespace std;
int sumofnumber(int, int);
int main()
{
    int n, x;
    cin>>x>>n;
    cout<<sumofnumber(x,n);
    getch();
    return 0;
}
int sumofnumber(int n, int x)
{
    if(n<x)
    {
        return n+sumofnumber(n+1,x);
    }
}
