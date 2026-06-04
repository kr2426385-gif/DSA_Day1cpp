#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    int age;
    Student(string n, int a)
    {
        name = n;
        age = a;
    }
};

int main()
{
    Student s1("kajal", 20);
    cout << "The name of student: " << s1.name << endl;
    cout << "Age of student : " << s1.age;
    return 0;
}
