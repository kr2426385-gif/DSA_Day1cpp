#include <iostream>
using namespace std;
int main()
{
    // int age = 18;
    // if (age > 18)
    // {
    //     cout << "You are eligible for Driving licence";
    // }else{
    //     cout<<"Not eligible";
    // }

    // else if ladder
    /* int marks = 0;
     cout << "Enter your marks: ";
     cin >> marks;
     if (marks >= 90 && marks <= 100)
     {
         cout << "A";
     }
     else if (marks <= 89 && marks >= 80)
     {
         cout << "B";
     }
     else if (marks <= 79 && marks >= 79)
     {
         cout << "c";
     }
     else
     {
         cout << "Fail";
     }*/

    // switch statement
    int day;
    cout << "Enter your day : ";
    cin >> day;
    switch (day)
    {
    case 1:
        cout << "Monday";
        break;
    case 2:
        cout << "Tuesday";
        break;
    case 3:
        cout << "Wednesday";
        break;
    case 4:
        cout << "Thursday";
        break;
    case 5:
        cout << "Friday";
        break;
    case 6:
        cout << "Saturday";
        break;
    case 7:
        cout << "Sunday";
        break;

    default:
        cout << "Invalid";
        break;
    }

    return 0;
}