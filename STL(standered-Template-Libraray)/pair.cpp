#include <iostream>
// pairs not show here it is inbuilt on <iostream>
using namespace std;
int main()
{
    pair<int, string> m;
    // with the help of pair you will use int and string
    m.first = 1;
    m.second = "neeraj";
    cout << m.first << endl;
    cout << m.second;

    return 0;
}