// Generating random numbers
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
 long elapsedTime = time(nullptr);
 srand(elapsedTime);
 int number = rand() % 10; // this will generate a specific random number on every try
 cout << number << endl;
 return 0;
}
