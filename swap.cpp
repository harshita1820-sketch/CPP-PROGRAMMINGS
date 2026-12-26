#include <iostream>
using namespace std;
void swap(int &a , int &b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
    int a,b;
    cin>>a>>b;
    swap(a,b);
    cout<<"after swap a is"<<a<<endl;
    cout<<"after swap b is"<<b<<endl;
    return 0;
}