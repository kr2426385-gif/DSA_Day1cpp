#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << "enter the number :";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        int value = 1;
        if (i % 2 == 0)
        {
            value=0;
        }
        
        for (int j = 1; j <= i; j++)
        {
            cout << value;
            value = 1 - value;
        }

        cout << endl;
    }

    return 0;
}
