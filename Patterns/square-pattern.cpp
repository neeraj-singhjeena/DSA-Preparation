// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 5;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             cout << "*" << " ";
//             // cout << j << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 4;

//     for (int i = 1; i <= n; i++)
//     {
//         char ch = 'A';
//         for (int j = 1; j <= n; j++)
//         {
//             cout << ch << " ";
//             ch = ch + 1;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// values continous chale like 3 row 3 coloum 123,456,789;
// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 4;
//     int nums = 1;
//     for (int i = 1; i < n; i++)
//     {

//         for (int j = 1; j < n; j++)
//         {
//             cout << nums << " ";
//             nums++;
//         }
//         cout << endl;
//     }

//     return 0;
// }

#include <iostream>
using namespace std;

int main()
{
    int n = 3;
    int nums = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << nums << " ";
            nums = nums + 1;
        }
        cout << endl;
    }

    return 0;
}