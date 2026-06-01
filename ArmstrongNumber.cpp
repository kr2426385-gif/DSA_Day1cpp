#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the Number";
    cin >> n;
    int sum = 0;
    int original = n;
    int i = 0;
    while (n > 0)
    {
        int last = n % 10;
        sum = sum + (last * last * last);
        n /= 10;
    }
    
    if (original == sum)
    {
        cout << "number is armstrong";
    }
    else
    {
        cout << "Not armstrong";
    }
    return 0;
}