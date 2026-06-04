#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cout << "Enter your String : ";
    getline(cin, str);
    int count = 0;

    cout<<tolower();
    for (char i = 0; i < str.size(); i++)
    {
        
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'o'|| str[i] == 'i'|| str[i] == 'u')
        {
            count++;
        }
    }
    cout << count;
    return 0;
}