#include <iostream>
using namespace std;
void reverse(int arr[], int n)
{
    for(int start=0,end=n-1; start<=end; start++,end--)
    {
          swap(arr[start],arr[end]);
    }
    return;
}
int main()
{
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
    cin>>arr[i];
}
reverse(arr,n);
for(int i=0;i<n;i++)
{
    cout<<arr[i]<<" ";
}
}
