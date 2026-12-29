#include "main.ih"

int main()
{
    map<string, size_t> wordCount;      // Create multiset object of strings
    string word;

    while (cin >> word)                 // Splits on whitespace
        ++wordCount[word];

    cout << "The sorted list:" << '\n';

    for 
    (                                   // Loop over all words and counts
        map<string, size_t>::const_iterator iter = wordCount.begin();
        iter != wordCount.end();
        ++iter
    )    
        cout << iter->first << ": " << iter->second << '\n';
}