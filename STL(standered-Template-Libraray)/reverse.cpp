// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main()
// {
//     vector<int> arr = {1, 3, 5, 7, 9};
//     reverse(arr.begin(), arr.end());
//     for (int i = 0; i < arr.size(); i++)
//     {
//         cout << arr[i] << endl;
//     }
//     return 0;
// }

// second method

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> arr = {1, 3, 5, 7, 9};

    sort(arr.begin(), arr.end());
    reverse(arr.begin(), arr.end());
    for (int x : arr)
    {
        cout << x << endl;
        ;
    }
    return 0;
}
