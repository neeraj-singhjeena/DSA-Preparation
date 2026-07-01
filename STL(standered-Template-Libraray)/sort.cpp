// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int> m = {20, 10, 15, 5, 99, 75};

//     //sort only used for accending order
//     // m.end(),m.begin this is deccending order it will not work okh
//     sort(m.begin(), m.end());
//     for (int x : m)
//     {
//         cout << x << endl;
//     }
//     return 0;
// }

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{

    vector<int> arr = {3, 2, 99, 50, 102};
    sort(arr.begin(), arr.end());
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << endl;
        ;
    }
    return 0;
}
