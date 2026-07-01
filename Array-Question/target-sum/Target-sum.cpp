#include <iostream>
#include <vector>
using namespace std;

int main()
{

    // only for the value is next therfore it willwork expample first value int 1 position 2 and second value 7 in 3rd position combine with 7 ansa it will not paird with theis program
    vector<int> arr = {3, 2, 7, 15};
    int target = 9;
    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = j + 1; j < arr.size(); j++)
        {
            if (arr[i] + arr[j] == target)
            {
                cout << i << " " << j;
                return 0;
            }
        }
    }
    cout << "not paied";
    return 0;
}