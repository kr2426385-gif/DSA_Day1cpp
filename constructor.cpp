#include <iostream>
using namespace std;
class Student
{
public:
    Student()//constructor are automaticcaly called when object are created
    {
        cout << "Constructor Invoked.......";
    }
};

int main()
{
    Student s1;

    return 0;
}
