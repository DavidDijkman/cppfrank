#include "factory.ih"

void Factory::revert(Stack &train)
{
    while (not train.empty())
    {
        d_side.push(train.top());
        train.pop();
    }

    while (not d_side.empty())
    {
        train.push(d_side.top());
        d_side.pop();
    }
}
