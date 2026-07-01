#include <iostream>
using namespace std;

class A
{
public:
    int a = 10;

protected:
    int b = 20;

private:
    int c = 30;

public:
    // Friend function declaration
    friend void demo(A);
};

class B : protected A
{
public:
    void fun()
    {
        cout << "Public member a = " << a << endl;
        cout << "Protected member b = " << b << endl;
    }
};

// Friend function definition
void demo(A obj)
{
    cout << "Private member c = " << obj.c << endl;
}

int main()
{
    A obj;

    // Public member can be accessed directly
    cout << "Public member a = " << obj.a << endl;

    // Friend function can access private member
    demo(obj);

    B obj1;
    obj1.fun();

    return 0;
}