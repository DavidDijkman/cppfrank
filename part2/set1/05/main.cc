#include <iostream>

using namespace std;

namespace First
{
    enum Enum{};
    void fun(Enum symbol)
    {
        cout << "First::fun\n";
    }
}

namespace Second
{
    void fun(First::Enum symbol)
    {
        cout << "Second::fun\n";
    }
}

// void fun(First::Enum symbol);

int main()
{
    First::Enum test{};
    fun(test);                          // Call in First namespace
    Second::fun(test);                  // Call in Second namespace
}