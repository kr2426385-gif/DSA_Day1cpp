#include <iostream>
using namespace std;

void greet(int n)
{
    if (n == 0)
    {
        return;
    }
    cout << "Hello...." << n << endl;
    greet(n - 1);
    cout << "return  " << n << endl;
}

int main()
{
    int n;
    cout << "Enter the number : ";
    cin >> n;
    greet(n);

    return 0;
}