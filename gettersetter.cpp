#include <iostream>
using namespace std;
class Student
//Getter setter function
{
private:
    string name = "kajal";
    string email = "kr455@gmail.com";
    int age = 20;

public:
    void getData()
    {
        cout << name << endl;
        cout << email << endl;
        cout << age << endl;
    }

    void setData()
    {
        name = "Hitesh";
    }
};

int main()
{
    Student s1;
    s1.setData();
    s1.getData();
    return 0;
}
