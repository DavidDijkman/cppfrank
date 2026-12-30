#include "address/address.h"

#include <iostream>

using namespace std;

int main()
{
    Address address;
    cin >> address;
    cout << "All addresses:\n" << address;

                                        // Remove first address
    size_t remaining = address.remove("98");

                                        // Check results after removal
    cout << "\nAfter remove(\"98\"):\n" << address
         << "Remaining: " << remaining << '\n';
}