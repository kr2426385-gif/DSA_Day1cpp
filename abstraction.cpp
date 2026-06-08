#include <iostream>
using namespace std;

// kam ki necessary chije ko dikhao baki unecessary chijo ko hide karo
// encapsulation me data private hota h or functins ke through access kar sakte h

class Car
{
private:
    void fuelCheck()
    {
        cout << "Checking fuel........\n";
    }

    void batteryCheck()
    {
        cout << "Checking Battery........\n";
    }

public:
    void start()
    {
        fuelCheck();
        batteryCheck();
        cout << "Car Started....";
    }
};

int main()
{
    Car c1;
    c1.start();
    return 0;
}
