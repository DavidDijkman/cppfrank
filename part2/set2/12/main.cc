#include <string>
#include <stdexcept>
#include <iostream>

using namespace std;

int main(int argc, char *argv[])
try                                 // first try to catch calls to "finally"
{
    try                             // second try to catch argument exceptions
    {
        if (argc < 2)
            throw string{"need an argument"};
                                    // check and throw first digit as size_t
        else if (isdigit(static_cast<char>(argv[1][0])))
            throw static_cast<size_t>(argv[1][0] - '0');
        else 
            throw invalid_argument{"Lorem ipsum"};    
    }
    catch (const string &ex)
    {
        cerr << "No arguments; \"" << ex << "\"\n";
        throw size_t{1};                            // throw for "finally"
    }
    catch (size_t &ex)
    {
        cerr << "Value: \"" << ex << "\"\n";
        throw size_t{2};                            // throw for "finally"
    }
    catch (const invalid_argument& ex)
    {
        cerr << "Exception's what: \"" << ex.what() << "\"\n";
        throw size_t{3};                            // throw for "finally"
    }
}
catch (size_t &ex)
{
    cerr << "Finally: always used, called from catch clause " << ex << '\n';
}

