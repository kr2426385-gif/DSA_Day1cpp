#include <iostream>
#include <vector>

class Solution
{
public:
    int search(std::vector<int> &arr, int x)
    {
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] == x)
            {
                return i; // return index
            }
        }
        return -1; // not found
    }
};

int main()
{
    std::vector<int> v = {10, 20, 30, 40, 50};
    int x = 30;

    Solution s1;
    int result = s1.search(v, x);

    if (result != -1)
        std::cout << "Element found at index: " << result << std::endl;
    else
        std::cout << "Element not found" << std::endl;

    return 0;
}