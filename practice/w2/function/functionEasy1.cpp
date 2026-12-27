// Write a program that defines a function called displayGreeting()
/* Welcome to C++ Programming!
Let's start learning functions.
Have a great day!
Welcome to C++ Programming!
Let's start learning functions. */

#include <iostream>
#include  <string>
using namespace std;

void displayGreeting();

int main() {
    displayGreeting();
    cout << "Have a great day!" << endl;
    displayGreeting();
    return 0;
}

void displayGreeting() {
    cout << "Welcome to C++ Programming!" << endl;
    cout << "Let's start learning functions." << endl;
}
