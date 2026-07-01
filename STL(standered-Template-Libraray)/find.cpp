// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int> arr = {10, 4, 4, 5, 7};
//     if (find(arr.begin(), arr.end(), 4) != arr.end())
//     {
//         cout << "found";
//     }
//     else
//     {
//         cout << "not found";
//     }

//     return 0;
// }

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 40, 40, 50};

    int num;
    cout << "Enter a number to find: ";
    cin >> num;

    if (find(v.begin(), v.end(), num) != v.end())
        cout << "Number Found";
    else
        cout << "Number Not Found";

    return 0;
}