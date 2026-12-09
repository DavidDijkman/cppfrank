#include <iostream>

#include "showexcepts/showexcepts.h"

void works();
void fails();

using namespace std;

int main()
{
    ShowExcepts first(1, works);
    ShowExcepts second(2, fails);

    first.asNoexcept();
    second.asNoexcept();    // this should terminate, exception is thrown

    cout << "Program finished\n";
}