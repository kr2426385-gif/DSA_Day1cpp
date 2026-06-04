#include <iostream>
using namespace std;

void printnum(int n)//function does not return the value 
//but in int value is return so we can print the num in main
{
    if (n == 0)
    {
        return;
    }
    cout << n << endl;
    printnum(n - 1);
}
int main()
{
    int n;
    cin >> n;
    printnum(n);
    return 0;
}