// call by value , call by refrence, call by addresses
#include <iostream>
using namespace std;
void fun(int &temp) // call by value
{
    temp = 100;
}
void swap(int *x, int *y)
{
    int temp = *x;
    *y = *x;
    *x = temp;
}
int main()
{
    int a = 200, b = 300;
    cout << a << " " << b << endl;
    fun(a);
    swap(a, b);
    cout << &a << " " << &b;
    return 0;
}
