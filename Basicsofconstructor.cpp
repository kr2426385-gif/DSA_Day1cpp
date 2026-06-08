#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    int rollno;

    Student(string n, int r)
    {
        cout << "Paramaterized constructor...." << endl;
        name = n;
        rollno = r;

        cout << "Name : " << name << endl;
        cout << "Roll no : " << rollno << endl;
    }
};

int main()
{

    Student s1("Kajal", 201);
    Student s2("Harshada", 322);
    return 0;
}
