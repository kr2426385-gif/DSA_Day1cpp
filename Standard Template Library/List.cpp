#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> ls;
    ls.push_back(10);
    ls.push_back(20);
    ls.push_front(30);
    ls.emplace_back(40);

    // for (auto it : ls)
    // {
    //     cout << it << " ";
    // }
    // cout << endl;

    ls.erase(ls.begin());

    ls.insert(ls.begin(),40);

    for (auto it =ls.begin() ; it != ls.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}