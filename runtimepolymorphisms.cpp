#include <iostream>
using namespace std;

class Animal
{
public:
    string name;
    int age;
    void eat()
    {
        cout << "Eating....,\n";
    }
    void sound()
    {
        cout << "Sound.....,\n";
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Boww Boww.....,\n";
    }
};
class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Meow Meow.....,\n";
    }
};

int main()
{
    Dog d1;
    d1.sound();

    Cat c1;
    c1.sound();

    return 0;
}
