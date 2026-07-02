#include <iostream>
using namespace std;
class A
{
    int a;
    virtual void fun1() {};
    // virtual keyword banane ke baad A ptr ban jata hai or ptr size according to environment 32bit =4 byte 64bit=8byte;
};
int main()
{
    A obj;
    cout << sizeof(obj);

    return 0;
}

// class A
// {
// public:
//     void fun() {};
//     virtual void fun2();
//     virtual void fun3();
//     void fun4() {};
// };
// class B : public A
// {
// public:
//     void fun() {};
//     virtual void fun2();
//     virtual void fun3();
//     void fun4() {};
// };
// int main()
// {
//     A obj;
//     //a *obj=new B();
//     obj.fun();
//     obj.fun2();
//     obj.fun3();
//     obj.fun4();
//     return 0;
// }
