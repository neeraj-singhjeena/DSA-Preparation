#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> m;

    // map stored the key and value pair. keys are unique and sorted in sorted order
    // in this m[1] is a int and it is key;
    //"neeraj" this value ;
    m[1] = "neeraj";
    m[2] = "sachin";
    cout << m[1];
    cout << endl;
    cout << m[2];

    return 0;
}