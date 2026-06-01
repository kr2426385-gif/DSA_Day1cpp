#include<iostream>
using namespace std;
int change(int &x){
    x=100;
    cout<<"value of a after change"<<x<<endl;
    return x;
}


int main(){
int a=10;
change(a);
cout<<"value of inside main a"<<a;
return 0;
}