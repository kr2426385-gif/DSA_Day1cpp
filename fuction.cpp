#include <iostream>
using namespace std;

// void greet(string name)//function defination parameters pass karte h
// {
//     cout << "Hello....  "<<name;
// }

// int func1(int x){
//     return x;
// }


int add(int x,int y){
return x+y;
}
int sub(int x,int y){
return x-y;
}
int mul(int x,int y){
return x*y;
}

int division(int x,int y){
return x/y;
}
int modulo(int x,int y){
return x%y;
}

// Note if we declare a function below the main function then we use prototype function like int add(int a, int b);
int main()
{
    // cout<<max(10,20);  //predefined function

 //   greet("Kajal");//function call usne arguments pass karte h

// cout<<func1(6);

int x,y;
cout<<"Enter the value : ";
cin>>x>>y;

int value=add(x,y);
 cout<<value<<endl;
    

    cout<<sub(x,y)<<endl;
    cout<<mul(x,y)<<endl;
    cout<<division(x,y)<<endl;
    cout<<modulo(x,y)<<endl;
return 0;
}