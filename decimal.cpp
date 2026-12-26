#include <iostream>
#include <cmath>
using namespace std;
int decToBinary(int decNum)
{
    int ans=0,rem,x,i=0;
    while(decNum>0)
    {
        rem=decNum%2;
        decNum/= 2;
        x=rem*pow(10,i);
        i++;
        ans=ans+x;
    }
    return ans;
}
int main()
{
   for(int i=1;i<=10;i++) // to print binary numbers from 1 to 10
   {
    cout<<decToBinary(i)<<endl;
   }

}