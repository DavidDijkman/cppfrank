#include "demo.h"

#include <iostream>

using namespace std;


int main()
{
    Demo demo;

    cout << "Catching by value" << '\n';
    try
    {
        throw demo;
    }
    catch (Demo byValue)
    {
        cout << "caught: " << &byValue << '\n';
    }

    cout << "Catching by reference" << '\n';
    try
    {
        throw demo;
    }
    catch (Demo &byReference)
    {
        cout << "caught: " << &byReference << '\n';
    }

    cout << "Rethrowing with 'throw;'" << '\n';
    try
    {
        try
        {
            throw demo;
        }
        catch (Demo &innerRef)
        {
            cout << "inner caught: " << &innerRef << '\n';
            throw; 
        }
    }
    catch (Demo &outerRef)
    {
        cout << "outer caught: " << &outerRef << '\n';
    }
}