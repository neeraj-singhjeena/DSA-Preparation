#include <iostream>
#include <list>
using namespace std;

int main()
{

    list<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);
    l.push_back(40);
    l.push_back(50);
    l.push_back(60);

    l.push_front(20);
    l.push_front(20);
    l.pop_back();
    l.pop_front();

    for (int y : l)
    // every element store in a y
    // suppose a basket l in basket we have 10 20,30,40 etc element there i will write l
    {
        cout << y << " ";
    }
    return 0;
}