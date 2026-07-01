// #include <iostream>

// using namespace std;
// class student
// {
// public:
//     student()
//     {
//         cout << "i am constructor1" << endl;
//         ;
//     }
//     student(int a)
//     {
//         cout << "i am constructor2" << endl;
//         ;
//     }
//     ~student()
//     {
//         cout << "i am the boss";
//     }
// };
// int main()
// {
//     student obj;
//     student obj2(2);

//     // minior deplay to send the data so we will use constructor
//     //  constructor is a spcecial method that has no return type the name of constructor will be same asa class name
//     //  no need to cal the fuction .constructor will call automaticaly hen object will be created

//     return 0;
// }

#include <iostream>
using namespace std;
class A
{
    int salary;
    string name;

public:
    A(int s, string n)
    {
        salary = s;
        name = n;
    }
    void display()
    {
        cout << salary << endl;
        cout << name;
    }
};
int main()
{
    A obj(1000, "neeraj");
    obj.display();
    return 0;
}