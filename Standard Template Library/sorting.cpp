// key unique hogi, data key ke isse sorted hoga,key value pair me store hota h data
#include <bits/stdc++.h>
using namespace std;
int main()
{
    //  vector<int>v={100,10,20,30,40,50};
    // sort(v.begin(),v.end(),greater<int>());
    // for(auto it:v){
    //     cout<<it<<" ";
    // }

    int arr[6] = {100, 10, 20, 30, 40, 50};
    sort(arr, arr + 6, greater<int>());
    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}