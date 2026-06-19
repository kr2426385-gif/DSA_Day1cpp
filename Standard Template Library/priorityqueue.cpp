#include <bits/stdc++.h>
using namespace std;
int main()
{
    priority_queue<int> q;
    q.push(10);
    q.push(50);
    q.push(30);
    q.push(40);

    priority_queue<int> temp = q;
    while (!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }
    return 0;
}