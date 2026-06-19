#include <bits/stdc++.h>
using namespace std;
int main()
{

    multiset<int> ms;
    ms.insert(10);
    ms.insert(20);
    ms.insert(30);
    ms.insert(30);
    ms.insert(30);
    ms.insert(30);
    ms.insert(30);
    ms.insert(5);
    ms.insert(15);

    // ms.erase(30);

    auto it = ms.find(30);
    ms.erase(it);
    for (auto it : ms)
    {
        cout << it << " ";
    }

    cout<<ms.count(30);

    return 0;
}