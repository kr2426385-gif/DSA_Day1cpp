#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;

public:
    Student(string name, int rollNo)
    {
        cout << "Paramaterized Constructor...." << endl;
        this->name = name;
        this->rollNo = rollNo;

        cout << "Name inside constructor : " << name << endl;
        cout << "Roll No inside constructor : " << rollNo << endl;
    }

    void show()
    {
        cout << "Name outside constructor : " << name << endl;
        cout << "Roll no outside constructor : " << rollNo;
    }
};

int main()
{
    Student s1("Kajal", 25);
    s1.show();
    return 0;
}
