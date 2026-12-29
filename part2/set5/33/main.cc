#include "main.ih"

int main()
{
    set<string> list;                        // Create set object of strings
    string word;

    while (cin >> word)                      // Splits on whitespace
        list.insert(word);

    cout << "The sorted list:" << '\n';

for (                                       // Loop over all words
        set<string>::const_iterator iter = list.begin();
        iter != list.end();
        ++iter
    )    
    {
        string const &element = *iter;       // element the iterator points at
        cout << element << '\n';             // Print the word
    }
}