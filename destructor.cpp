#include <iostream>
using namespace std;

class Student
{
public:
    string name;

    Student()
    {
        cout << "Constructor called....\n";
    }
    ~Student()
    {
        cout << "Destructor called...\n";
    }
};

int main()
{
    Student s1;
    s1.name = "KAJAL";
    cout << s1.name << endl;
    return 0;
}
