#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number : xz";
    cin >> n;
    int reverse = 0;
    int i = 0;
    while (n > 0)
    {
        int last = n % 10;
        reverse = reverse * 10 + last; // iska logic a 0*10+3=3 iska loop chalega or values modify hogi uske tens position se
        n /= 10;
        i++;
    }
    cout << reverse << endl;

    return 0;
}