#include<iostream>
using namespace std;

class Student{
    public:

    string name;
    int rollNo;

    Student(){

    }

    Student(Student &a){
        this->name=a.name;
        this->rollNo=a.rollNo;
    }

};

int main(){
   Student s1;
   s1.name="Kajal";
   s1.rollNo=20;

   Student s2(s1);
   cout<<s2.name<<endl;
 cout<<s2.rollNo<<endl;

    return 0;
}
