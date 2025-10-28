#include <iostream>
#include <cmath>

using namespace std;
/*
 * Create a function to calculate the area of a circle
 * It should collect the radius of a circle and then it should print the are of a circle
 */
int main() {
    const double pi = 3.14159;
    double radius;
    cout << "Enter a radius: ";
    cin >> radius;
    double radiusSquared = radius * radius;
    double area = pi * radiusSquared;
    cout << "Area is: " << area << endl;
    return 0;
}
