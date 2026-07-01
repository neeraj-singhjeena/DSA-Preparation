#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    // push_back means adding the element on last
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    // pop_back means removing the last element
    v.pop_back();
    v.pop_back();
    cout << "Vector Elements: ";

       for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}

// vector is a dynamic array
// dynamic means its size can increase or decrease automatically