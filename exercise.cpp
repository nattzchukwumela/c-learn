#include <iostream>

int main() {
    int a = 1;
    int b = 2;
    int c;

    // swapping
    c = a; // "c" is equal to "a" which is 1
    a = b; // "a" is equal to "b" which is 2
    b = c; // "b" is equal to "c" which is 1

    std::cout << a; // output 2
    std::cout << b;
}
