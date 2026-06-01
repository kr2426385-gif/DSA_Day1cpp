#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int key;
    cout << "Enter the key: ";
    cin >> key;
    bool isFound = false;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == key)
        {
            isFound = true;
        }
    }
    if (isFound)
    {
        cout << "found";
    }
    else
    {
        cout << "not found";
    }

    return 0;
}