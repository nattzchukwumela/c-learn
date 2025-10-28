#include <iostream>

/*
 * Exercise
 */
int main() {
    int x = 10;
    int y = 5;
    double a = x + 10; // 20
    int b = 3 * y; // 15
    // GCD for 20 and 15 is 5, so divide them
    double c = a / 5;
    int d = b / 5;
    double z = c / d;

    std::cout << z;
    return 0;
}
