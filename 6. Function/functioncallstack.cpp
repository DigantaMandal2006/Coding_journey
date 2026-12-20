#include <iostream>
using namespace std;

void fun3()
{
    cout << "Inside fun3" << endl;
}

void fun2()
{
    cout << "Inside fun2" << endl;
    fun3();
}

void fun1()
{
    cout << "Inside fun1" << endl;
    fun2();
}

int main()
{
    fun1();

    return 0;
}