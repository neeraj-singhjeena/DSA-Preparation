#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // you can write also in int same as string
    vector<string> m = {"neeraj", "w", "r", "e"};

    // this is simple
    //  for (int i = 0; i < m.size(); i++)
    //  {
    //      cout << m[i];
    //  }
    // with the help of itration
    for (auto it = m.begin(); it != m.end(); it++)
    {
        cout << *it << " ";
    }
    return 0;
}