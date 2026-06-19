// key value pair,sorted,duplicate allow karega

#include <bits/stdc++.h>
using namespace std;
int main()
{
    multimap<int, string> mpp;
    mpp.insert({1, "kajal"});
    mpp.insert({2, "harshada"});
    mpp.insert({3, "saten"});
    mpp.insert({1, "shravan"});
    mpp.insert({2, "sejal"});

    //  auto it = mpp.find(2);
    // if (it != mpp.end())
    // {
    //     cout << "found" << endl;
    // }
    // else
    // {
    //     cout << "Not found" << endl;
    // }

    cout << mpp.size() << endl;
    mpp.clear();

    cout << mpp.empty();
    mpp.erase(2);

    
    for (auto it : mpp)
    {
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}
