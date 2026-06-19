#include <bits/stdc++.h>
using namespace std;
int main()
{

    deque<int>v;
    v.push_back(10);
    v.push_back(20);

    cout << v[0] << " " << v[1];

    // vector<int> v = {10, 20, 30, 40};
    // cout << v[0];

    // vector<int> v(5, 100);
    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout << v[i] << " ";
    // }

    // vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    for (auto i = v.begin(); i != v.end(); i++)
    {
        cout << *i << " ";
    }

    auto it = v.begin() + 1;
    cout << *it;

    for (auto it : v)
    {
        cout << it << " ";
    }

    cout << v.front() << " ";
    cout << v.back() << " ";

    cout << v.empty();

    cout << v.size() << endl;
    v.clear();
    cout << v.size();

    v.erase(v.begin() + 3);
    for (auto it : v)
    {
        cout << it << " ";
    }

    v.erase(v.begin(), v.begin() + 3);
    for (auto it : v)
    {
        cout << it << " ";
    }

    v.insert(v.begin(), 15);
    for (auto it : v)
    {
        cout << it << " ";
    }
    return 0;
}
