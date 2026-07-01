#include <iostream>
using namespace std;
class Animal
{
public:
    void cat()
    {
        cout << "hii, i am cat";
    }
};
class dog : public Animal
{
public:
    void bark()
    {
        cout << "bhaw,bhaw" << endl;
    }
    ~dog()
    {
        cout << "bark";
    }
};

int main()
{
    dog obj;
    obj.cat();
    cout << endl;
    obj.bark();
    return 0;
}