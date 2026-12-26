#include <iostream>
using namespace std;
int binomial(int n, int r)
{
    int fact=1,s=1,b=0;
    if(r>n)
    {
        cout<<"invalid r";
    }
    else
    {
        for(int i=1;i<=n;i++)
        {
            fact=fact*i;
        }
        for(int j=1;j<=r;j++)
        {
            s=s*j;
        }
     int x=n-r;
     int a=1;
        for(int k=1;k<=x;k++)
        {
            a=a*k;
        }
     b=fact/(s*a);
    }
    return b;
}
int main()
{
    cout<<binomial(12,3);
}