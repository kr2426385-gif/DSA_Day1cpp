#include <iostream>
#include <vector>

using namespace std;

int binarysearch(vector<int> arr, int target)
{
    int start = 0, end = arr.size() - 1;

    while (start <= end)
    {
        int mid = (start + end) / 2;

        if (target<arr[mid])
        {
            end = mid - 1;
        }
        else if (target>arr[mid])
        {
            start = mid + 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}

int main()
{
    vector<int> v = {10, 20, 30, 40, 50, 60, 70};
    int target = 0;
    cout<<"Enter the target : ";
    cin >> target;

    cout << binarysearch(v, target);
    return 0;
}