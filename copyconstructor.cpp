#include <iostream>
using namespace std;
class Student
{
public:
    string name = "kp";
    int age = 15;
    Student()
    {
    }

    Student(Student &originalObj)
    {
        this->name = originalObj.name;
    }

    void show()
    {
        cout << "Name : " << name << endl;
        cout << "Age : " << age;
    }
};
int main()
{
    Student s1;
    Student s2(s1);
    s2.show();
    return 0;
}
