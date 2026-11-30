#include "main.ih"

int main()
{
    Quotes q1{ 12345 };                 // copy- en move-illustrations
    Quotes q2(q1);
    q2 = q1;

    q2 = move(q1);
    Quotes q3(move(q2));

    cout << "q3: " << q3 << ", q2: empty: `" << q2 << "'\n";

    cout << Quotes{ -1123432.561789 } << '\n' <<
            Quotes{ "-1.12343e+01" } << '\n' <<
            Quotes{ "-1.12343e+06" } << '\n' <<
            Quotes{ -12345 } << '\n' <<
            Quotes{ 123.45e2 } << '\n';
}
