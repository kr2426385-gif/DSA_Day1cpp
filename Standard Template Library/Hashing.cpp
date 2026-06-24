// approximately 100000 inside the main function in the array
// approximatelt 1000000 outside the main function in the array

#include <iostream>
using namespace std;
int hashh[1000000] = {0};
int main()
{
    int arr[9] = {1, 2, 3, 1, 5, 4, 1, 2, 3};
    int hash[6] = {0};
    for (int i = 0; i < 9; i++)
    {
        hash[arr[i]]++;
    }
    cout << hash[1];
}