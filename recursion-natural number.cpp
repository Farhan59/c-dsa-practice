#include<iostream>
#include<conio.h>
using namespace std;
int rec(int, int);
int main()
{
    int a=0,b;
    cout<<"Enter how many number want to print : ";
    cin>>b;
    cout<<b<<" natural "" numbers are : ";
    rec(a, b);
    getch();
}
int rec(int n, int x)
{
    if(n<=x)
    {
        cout<<" "<<n;
        rec(n+1,x);
    }
}
