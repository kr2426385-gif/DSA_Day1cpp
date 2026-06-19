// key unique hogi, data key ke isse sorted hoga,key value pair me store hota h data
#include <bits/stdc++.h>
using namespace std;
int main()
{
    map<int, string> mpp = {{1, "kajal"}, {3, "harshada"}};
    mpp.insert({2, "sanajana"});
    mpp.emplace(5, "pooja");
    mpp[6] = "shreya";

    // cout << mpp[6]<<endl;

    auto it = mpp.find(2);
    if (it != mpp.end())
    {
        cout << "found" << endl;
    }
    else
    {
        cout << "Not found" << endl;
    }

    // mpp.erase(6);
    //  for (auto it : mpp)
    // {
    //     cout << it.first << " " << it.second << endl;
    // }
    return 0;
}