// Narrowing = converting from a “bigger” or more precise type to a “smaller” or less precise type.

#include <iostream>
using namespace std;

int main() {
    int large = 123456789;
    short small = large;
    cout << "Large: " << large << endl;
    cout << "Small: " << small << endl;
    return 0;
}
