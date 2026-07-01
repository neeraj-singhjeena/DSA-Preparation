#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40};

    if (binary_search(v.begin(), v.end(), 30))
        cout << "Found";
    else
        cout << "Not Found";

    return 0;
}