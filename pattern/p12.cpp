#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << "enter the number :";
    cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     char ch = 'A';
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << ch << " ";
    //         ch++;
    //     }

    //     cout << endl;
    // }

    for (int i = n; i >= n; i--)
    {
        
        for (char ch='A' ; ch <= 'A'+1; ch++)
        {
            cout << ch << " ";

        }

        cout << endl;
    }

    return 0;
}
