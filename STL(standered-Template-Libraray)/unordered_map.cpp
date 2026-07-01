#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<int, string> m;
    // unorderd_map has keys -> values pairs using a hash table are keys  int and value are like string
    // unorderd_map store the key and value pair. but it is not in sorted manner
    m[1] = "neeraj";
    m[2] = "sachin";
    cout << m[1] << endl;
    cout << m[2];

    return 0;
}