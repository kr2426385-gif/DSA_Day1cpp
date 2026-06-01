#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number : ";
    cin >> n;
    int o = n; //original number store kiya compare karne ke liye
    int reverse = 0;
    int i = 0;
    while (n > 0)
    {
        int last = n % 10;
        reverse = reverse * 10 + last; // iska logic a 0*10+3=3 iska loop chalega or values modify hogi uske tens position se
        n /= 10;
        i++;
    }
    
    //yahase cout ko nikala reverse string ko prints karne ka

    if(o==reverse){
        cout<<"Number is pallindrome";
    }else{
        cout<<"Not a pallindrome";
    }

    return 0;
}