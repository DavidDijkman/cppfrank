#include <stdexcept>
#include <iostream>

#include "showexcepts/showexcepts.h"

using namespace std;

void works()    // two sample functions are created
{
    cout << "Function works!\n";
}

void fails()    // the second throws an error
{
    cout << "Function throws!\n";
    throw runtime_error{"Error"};
}

int main()
{
    ShowExcepts first(1, works);
    ShowExcepts second(2, fails);

    first.asNoexcept();
    second.asNoexcept();    // this should terminate, exception is thrown

    cout << "Program finished\n";
}