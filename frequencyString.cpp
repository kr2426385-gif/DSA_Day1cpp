#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cout<<"Enter the string : ";
    getline(cin, str);
    char key;
    cout<<"Enter the character : ";
    cin >> key;
    int count = 0; 

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == key)
        {
            count++;
        }
    }
    cout << count;

    return 0;
}