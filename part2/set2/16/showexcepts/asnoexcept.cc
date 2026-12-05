#include "showexcepts.ih"

void ShowExcepts::asNoexcept()
{
    try
    {
        d_function();
        cout << "finished function execution of id: " << d_id << '\n';
    }
    catch (...)     // like noexcept, any exception is caught and terminates
    {               // the program
        cerr << "Exception in noexcept in id: "
                    << d_id << ", terminating...\n";
        terminate();
    }
}