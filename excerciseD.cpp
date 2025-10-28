#include <iostream>
using namespace std;

/*
 * I am to create a program that converts farenheit to celsius
 */
int main() {
    cout << "farenheit: ";
    double farenheit;
    cin >> farenheit;
    double celcius = (farenheit - 32) * 5 / 9; // celcius conversion
    cout << celcius << endl;
 return 0;
}
