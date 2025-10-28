#include <iostream>

/*
 * When writing mathematical operations you need to take into account the priority of operators especially in complex situation
 * in mathematics multiplication and division has hifher priority than addition and subtraction
 * to increment the priority one must use parenthesis
 */
int main() {
    double z = 1 + 2 * 3; // output 7
    // double z = (1 + 2) * 3; // output 9
    std::cout << z;
    return 0;
}
