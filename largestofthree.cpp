#include <iostream>
using namespace std;
int main()
{
    int a = 10, b = 20, c = 7;
    if (a > b && a > c)
    {
        cout << "a is greater " << a;
    }
    else if (b > a && b > c)
    {
        cout << "b is greater " << b;
    }
    else
    {
        cout << "c is greater " << c;
    }
    return 0;
}