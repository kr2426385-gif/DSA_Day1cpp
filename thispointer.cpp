#include <iostream>
using namespace std;
// this pointer h jo special pointer h jo current object ka memmory location store karega
class Student
{
public:
    string name;
    int age;

    Student(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    void display()
    {
        cout << "Name:" << name << endl;
        cout << "Age : " << age << endl;
    }
    void show()
    {
        cout << this;
    }
};
int main()
{
    Student s1("kajal", 19);
    s1.display();
    s1.show();
    return 0;
}
