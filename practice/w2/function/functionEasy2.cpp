/* Write a program that asks the user to enter two numbers.
- Each function receives two double parameters.
- Each function returns a double.
- Display all four results in main().
Enter first number: 20
Enter second number: 5

Addition: 25
Subtraction: 15
Multiplication: 100
Division: 4 */

#include <iostream>
#include <string>
using namespace std;

string input(string prompt);
double add(double x, double y);
double subtract(double x, double y);
double multiply(double x, double y);
double divide(double x, double y);

int main() {
    double firstNum = stod(input("Enter first number: "));
    double secondNum = stod(input("Enter second number: "));
    cout << "Addition: " << add(firstNum, secondNum) << endl;
    cout << "Subtraction: " << subtract(firstNum, secondNum) << endl;
    cout << "Multiplication: " << multiply(firstNum, secondNum) << endl;
    if (secondNum != 0) {
        cout << "Division: " << divide(firstNum, secondNum) << endl;
    } else {
        cout << "Division: Cannot divide by zero." << endl;
    }
    
}

string input(string prompt) {
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
}

double add(double x, double y) {
    return x + y;
}

double subtract(double x, double y) {
    return x - y;
}

double multiply(double x, double y) {
    return x * y;
}

double divide(double x, double y) {
    return x / y;
}

