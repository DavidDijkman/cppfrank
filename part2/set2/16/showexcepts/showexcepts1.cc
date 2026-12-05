#include "showexcepts.ih"

ShowExcepts::ShowExcepts(int id, void (*function)())
: d_id(id), d_function(function)
    {}