#include <bits/stdc++.h>
using namespace std;
int main()
{
    unordered_set<int> uset;
    // no sorting and unique value and implimenting using hash table
    // BIG O(1)  efficient for searching,deletion

    uset.insert(5);
    uset.insert(75);
    uset.insert(65);
    uset.insert(45);
    uset.insert(35);
    uset.insert(25);

    auto it = uset.find(25);
    if (it != uset.end())
    {
        cout << "found"<<endl;
    }
    else
    {
        cout << "Not found"<<endl;
    }

    uset.erase(it);
for (auto i:uset)
{
    cout<<i<<" ";
}




    return 0;
}