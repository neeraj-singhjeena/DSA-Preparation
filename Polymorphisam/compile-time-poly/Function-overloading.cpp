#include <iostream>
using namespace std;
class Add
{
public:
    void fun(int a, int b)
    {
        cout << "---Function-overloading---" << endl;
        cout << "a+b:" << a + b << endl;
        ;
    }
    void fun(int a, int b, int c)
    {
        cout << "A+B+C:" << a + b + c << endl;
    }
    void fun(int a, char ch)
    {
        cout << "a+ch:" << a + ch << endl;
        ;
    }
    void fun(char a, char ch)
    {
        cout << "a+ch:" << a + ch;
    }
};
int main()
{
    Add obj;
    obj.fun(3, 5);
    obj.fun(2, 4, 4);
    obj.fun(3, 'A');
    obj.fun('b', 'A');
    return 0;
}