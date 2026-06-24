#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    string str = "AABCCDEEFaaffgdse";
    unordered_map<char, int> hashmap;

    //traverse in string
    for (int i = 0; i < str.size(); i++)//hashmap is implementation h or hashtable is internal datastructure which was used internally
    {
        hashmap[str[i]]++;
    }

    // traverse in a hashmap
    for (auto it : hashmap)
    {
        cout << it.first << "->" << it.second << endl;
    }

    return 0;
}