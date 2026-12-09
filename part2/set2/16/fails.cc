#include <iostream>

void fails()    // the second throws an error
{
    std::cout << "Function throws!\n";
    throw std::runtime_error{"Error"};
}