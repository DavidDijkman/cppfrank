#include "main.ih"

int main()
{
    ofstream one("one");
    ofstream two("two");

    BiStream ms(one, two);
    ms << "Hello world" << endl;
}