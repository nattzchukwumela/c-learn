#include <iostream>
using namespace std;

/*
 * I am to create a program that converts farenheit to celsius
 */
int main() {
    double f;
    cin >> f;
    double c = (f - 32) * 5 / 9; // celcius conversion
    cout << c << endl;
 return 0;
}
