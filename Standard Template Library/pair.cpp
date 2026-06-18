#include <iostream>
using namespace std;
int main()
{
    // pair<int, int> p;
    // p.first = 10;
    // p.second = 20;
    // cout << p.first << endl;
    // cout << p.second;

    pair<pair<int,int>, pair<int, int>> p = {{10,40}, {20, 30}};
    cout << p.first.first << endl;
    cout << p.first.second << endl;
    cout << p.second.first << endl;
    cout << p.second.second << endl;

    return 0;
}
