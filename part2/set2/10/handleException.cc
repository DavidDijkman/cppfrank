#include "main.ih"

int handleException()
try
{
    rethrow_exception(current_exception());
}
catch (int value)               // usage(): 0 for -h, 1 for bad arguments
{
    cerr << "Value: " << value << '\n';
    return value;
}
catch (string const &msg)               // Cannot read file, return 1
{
    cerr << msg << '\n';
    return 1;
}
catch (exception const &exc)            // Catch other exceptions and return 1
{
    cerr << exc.what() << '\n';
    return 1;
}
catch (...)                             // Catch exceptions of any other type
{
    cerr << "unexpected exception" << '\n';
    return 1;
}