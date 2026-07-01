// x << 1 = x × 2
// x << 2 = x × 4
// x << 3 = x × 8

// x >> 1 = x ÷ 2
// x >> 2 = x ÷ 4
// x >> 3 = x ÷ 8

// Expression	        Meaning in C++	                             Result
// 2**3	            ❌ Invalid syntax	                      Compilation Error
// 2^3	                Bitwise XOR	                                   1
// pow(2,3)	      Power function (from <cmath>)	                       8

#include <iostream>
using namespace std;
class Demo
{
public:
    int a;
    Demo(int x)
    {
        a = x;
    }
    Demo operator+(Demo d)
    {
        return Demo(a + d.a);
    }
};
int main()
{
    Demo d1(10), d2(20);
    Demo d3 = d1 + d2;
    cout << d3.a;
    return 0;
}