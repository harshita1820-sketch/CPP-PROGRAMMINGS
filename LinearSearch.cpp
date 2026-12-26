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
int key;
cin>>key;
int j=0;
for(int i=0;i<n;i++)
{
    if(key==a[i])
    {
        cout<<"key is found at index"<<" "<<i;
        break;
    }
}
if(j== 0)
cout<<"key not found";
}