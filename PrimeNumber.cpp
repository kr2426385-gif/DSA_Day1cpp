#include <iostream>
using namespace std;
int main()
{
    int n, count = 1;
    cout << "Enter your number";
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }

    if (count == 2)
    {
        cout << " is prime" << endl;
    }
    else
    {
        cout << "is not prime";
    }
    return 0;
}