#include <iostream>
using namespace std;
class A
{
public:
    void name()
    {
        cout << "neeraj" << endl;
        ;
    }
};
class B
{
public:
    void rollnumber()
    {
        cout << "2305559" << endl;
    }
};
class C : public A, public B
{
public:
    void clg()
    {
        cout << "RBIENT";
    }
};
int main()
{
    C obj;
    obj.name();
    obj.rollnumber();
    obj.clg();
    return 0;
}