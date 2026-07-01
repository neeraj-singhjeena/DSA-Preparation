#include <iostream>

using namespace std;

class pyramid
{
public:
    int n = 5;
    int nums = 1;
    pyramid()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j <= i; j++)
            {

                cout << nums << " ";
                nums++;
            }
            cout << endl;
        }
    };
};

int main()
{

    pyramid obj;

    return 0;
}
