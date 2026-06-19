#include <bits/stdc++.h>
using namespace std;
int main()
{
    set<int, greater<int>> s; // greater<int> it is a functors do number lega or compare hoga decending order me print karega
    s.insert(35);
    s.insert(31);
    s.insert(31);
    s.insert(36);

    // for (auto it : s)
    // {
    //     cout << it << " ";
    // }
    // cout << endl;
    // cout << s.count(31) << " ";

    // auto it = s.find(31);
    // if (it != s.end())
    // {
    //     cout << "Found";
    // }
    // else
    // {
    //     cout << "Not Found";
    // }

    s.erase(35);
    for (auto it : s)
    {
        cout << it << " ";
    }
    return 0;
}