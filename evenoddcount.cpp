#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6};
    int evenCount=0,OddCount=0;

    for(int i=0;i<6;i++){
        if(arr[i]%2==0){
            evenCount++;
        }
        else{
            OddCount++;
        }
    }

    cout<<"Even count is : "<<evenCount<<endl;
    cout<<"Odd count is : "<<OddCount;
   
    return 0;
}