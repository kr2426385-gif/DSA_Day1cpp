#include <iostream>
using namespace std;
int main()
{
    int a = 10, b = 20;

    cout << a << endl
         << b << endl;
    cout << "After swapping the number" << endl;
    int temp = a;
    a = b;
    b = temp;

    cout << a << " " << b;

    return 0;
}