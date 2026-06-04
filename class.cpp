#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    string email;
    int age;
};

int main()
{
    Student s1;
    s1.name = "Kunal";
    s1.email = "kunal@123gmail.com";
    s1.age = 20;
    cout << s1.name << s1.email << s1.age;
    return 0;
}
