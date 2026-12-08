#include <stdexcept>
#include <iostream>

#include "showexcepts/showexcepts.h"
#include "works.cc"
#include "fails.cc"

using namespace std;

int main()
{
    ShowExcepts first(1, works);
    ShowExcepts second(2, fails);

    first.asNoexcept();
    second.asNoexcept();    // this should terminate, exception is thrown

    cout << "Program finished\n";
}