// let we create a class payment with public: pay function we are inherite the propertied and method of payment class from UPI and Creeditcard class in this we change the inherite properties

#include <iostream>
using namespace std;
class payment
{
public:
    virtual void pay() // vertual banane ke baad eski early binding nhi hogi
    // vertual function se late binding ho jayegi at run time pe
    {
        cout << "payment Processing....";
    }
};
class UPI : public payment
{
public:
    void pay()
    {
        cout << "UPI-payment Processing....";
    }
};

class Creditcard : public payment
{
public:
    void pay()
    {
        cout << "Creditcard payment Processing....";
    }
};
class Netbanking : public payment
{
public:
    void pay()
    {
        cout << "Net-banking payment Processing....";
    }
};

int main()
{

    payment *ptr = nullptr; // run time pe obj create ho rha hai new UPI() ke karan
                            // veertual function banane ke baad compile time pe run hoga

    int ch;
    cout << "1 -UPI" << endl;
    cout << "2 -creditcard" << endl;
    cout << "3 -Net-banking" << endl;
    cin >> ch;
    switch (ch)
    {
    case 1:
        ptr = new UPI();
        break;
    case 2:
        ptr = new Creditcard();
        break;
    case 3:
        ptr = new Netbanking();
        break;
    default:
        cout << "try-again";
    }
    ptr->pay();
    return 0;
}