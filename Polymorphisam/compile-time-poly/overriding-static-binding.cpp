// gave the new defination in child class
// function redefined krna overriding hai
// Compile time binding
// early binding
// static binding
// this three binding are same

#include <iostream>
using namespace std;
class A
{
public:
    void fun()
    {
        cout << "fun-A";
    }
}; // overloading- only static binding use
   // overriding - both static and dynamic binding
class B : public A
{
public:
    void fun()
    {
        cout << "Fun-B" << endl;
    }
};
int main()
{
    B obj; // stack
    // jis type ka hai us type ke class ke function ko he call krega

    obj.fun();        // compile time binding
                      // agar heap memeory mai store krna pdhe toh new keyword use krtta hai
    A *ptr = new B(); // static binding                                        //overiding
    ptr->fun();
    return 0;
}
