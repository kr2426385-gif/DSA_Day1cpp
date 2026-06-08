#include <iostream>
using namespace std;
class Student
{

    //Constructor Overloading 
    //compile time me high level language se low level l me convert hota h
    //run time me code jab real me run hota h
    
public:
    string name;
    int age;
    Student()
    {
        cout << "Default constructor called....\n";
    }

    Student(string n, int a)
    {
        cout << "Paramaterized constructor called...\n";
        name = n;
        age = a;
    }
};

int main()
{

    Student s1;
    Student s2("kp", 23);
    cout << s2.name << endl;
    cout << s2.age << endl;
    return 0;
}
