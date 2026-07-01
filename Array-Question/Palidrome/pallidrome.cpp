#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string s = "level";
    string s_rev = s;
    reverse(s_rev.begin(), s_rev.end());

    if (s == s_rev)
    {
        cout << "paalidrom";
    }
    else
    {
        cout << "not palidrome";
    }
}