#include <iostream>
using namespace std;
int main()
{
    int num = 0;
    cin >> num;

    if (num % 2 == 0)
    {
        cout << "Number is even";
    }
    else
    {
        cout << "Number is odd";
    }
    return 0;
}