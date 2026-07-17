#include <iostream>
#include <vector>
using namespace std;

void insertionsort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        for (int j = i; j > 0 && arr[j - 1] > arr[j]; j--)
        {
            swap(arr[j - 1], arr[j]);
        }
    }
}

int main()
{
    vector<int> v = {5, 3, 1, 2, 8};

    insertionsort(v);

    for (auto it : v)
    {
        cout << it << " ";
    }

    return 0;
}