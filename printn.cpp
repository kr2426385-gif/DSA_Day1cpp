#include <iostream>
using namespace std;

int printnum(int n)
{
    if ( n==0 ) // return ki value add hone jati h 
    {
        return 0;
    }
   
    return n+printnum(n-1);
   
  
}
int main()
{
    int n;

    cout<<"Enter the value of n : ";
    cin >> n;
  cout<<printnum(n);
    return 0;
}