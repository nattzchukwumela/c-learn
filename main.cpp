#include <iostream> // at the top we have imported one of the standard library for printing something on the screen

// variables
/*
 in programming we use variables to store data in a computer's memory,
 a variable is the name of a location in memory that holds a value.
*/

int main() {

    int file_size = 100;
    double sales = 9.99;
    // we used cout for the output
    // std::cout << file_size; // this line is called a statement in c++

    // the code below should be a constant, so we don't accidentally change it
    const double pi = 3.14;

    double x = 10;
    int y = 3;
    double z = x / y;

    std::cout << z;

    // increment operator
    int p = 10;
    int s = p++; // p = 11, y = 10
    int c = ++p; // c = 11, p = 11
    // the construct above will work for decrement operator

    return 0;
    // the 0 returning tells our OS that the function executed properly,
    // so if another number is returned this would mean the code ran into an error
}
