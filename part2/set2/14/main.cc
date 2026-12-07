#include "main.ih"

int main()
try
{                   // Function fun creating object and throwing an exception
    fun();              
}
catch (int value)
{
    cerr << "caught " << value << '\n';
    return value;
}