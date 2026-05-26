#include <iostream>
using namespace std;
int main()
{

    /*for loop
    for(int i=0;i<=20;i++){
        cout<<i<<endl; //this is used when stoping condition is given.
    }*/

    // while loop
    /* int i=1;
     while(i<=5){
      cout<<i<<endl; //this is used when stoping condition is not known.
      i++;
     } */

    // do while loop
    int i = 1;
    do
    {
        cout << i << endl; // at least one time is executed.
        i++;
    } while (i >= 5);

    return 0;
}