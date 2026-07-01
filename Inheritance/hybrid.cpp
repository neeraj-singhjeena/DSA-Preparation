#include <iostream>
using namespace std;

class studentA
{
    // accesifier public,protected,private
public:
    void name1()
    {
        cout << "neeraj1" << endl;
    }
};
//"If multiple classes inherit from the same base class, create only one shared copy of the base class."
class studentB : virtual public studentA
{
public:
    void name2()
    {
        cout << "neeraj2" << endl;
    }
};

class studentC : virtual public studentA
{
public:
    void name3()
    {
        cout << "neeraj3" << endl;
    }
};

class studentD : public studentB, public studentC
{
public:
    void name4()
    {
        cout << "neeraj4" << endl;
    }
};

int main()
{
    studentD obj;

    obj.name1();
    obj.name2();
    obj.name3();
    obj.name4();

    return 0;
}