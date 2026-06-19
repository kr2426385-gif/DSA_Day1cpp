//without sorted unique key
//same key replace value


#include <bits/stdc++.h>
using namespace std;
int main()
{
unordered_map<int, string> mpp = {{1, "kajal"}, {3, "harshada"}};
    mpp.insert({2, "sanajana"});
    mpp.emplace(5, "pooja");
    mpp[10] = "shreya";

    // cout << mpp[6]<<endl;

    // auto it = mpp.find(2);
    // if (it != mpp.end())
    // {
    //     cout << "found" << endl;
    // }
    // else
    // {
    //     cout << "Not found" << endl;
    // }

    // mpp.erase(6);
    // cout<<mpp.empty()<<endl;

    // mpp.clear();

    

     for (auto it : mpp)
    {
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}