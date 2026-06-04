#include<iostream>
using namespace std;
//class or functions ke same nhi hone chahiye
class Bank{
    private:
    int bankBalance=5000;
    public :
    void getBankBalance(){
        cout<<bankBalance;
    }
    void deposite(int n){
        bankBalance+=n;
    }
};
int main(){
   Bank b1;
   b1.deposite(5000);
   b1.getBankBalance();
    return 0;
}
