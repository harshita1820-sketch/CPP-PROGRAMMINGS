#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int min=a[0];
    int x=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
            x=i;
        }
    }
    cout<<"min. no. is "<<min<<"index of min. is "<<x<<endl;
    return 0;
}