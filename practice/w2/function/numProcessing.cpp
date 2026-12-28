#include <iostream>
#include <cmath>
using namespace std;

double calculateSquare(double number);
double calculateCube(double number);
double calculateSquareRoot(double number);
double calculateDifference(double a, double b);
bool isEven(int number);
void displayReport(double number, double square, double cube, double root, double difference);
    
int main() {
    string next;
    double number;
    double square;
    double cube;
    double root;
    double difference;

    cout << "Welcome to the Number Processing System" << endl;
    
    do {
        cout << "Enter a number: " << endl;
        cin >> number;

        square = calculateSquare(number);
        cube = calculateCube(number);
        root = calculateSquareRoot(number);
        difference = calculateDifference(number, square);
        displayReport(number, square, cube, root, difference);
        if (number == static_cast<int>(number)) {
            if (isEven(static_cast<int>(number))) {
                cout << "Even or Odd: Even" << endl;
            } else {
                cout << "Even or Odd: Odd" << endl;
            }
        } else {
            cout << "Even or Odd: Not an integer" << endl;
        }
        cout << "Process another number? (Y/ N): " << endl;
        cin >> next;
        
    } while (next == "Y");

    
    return 0;
}

double calculateSquare(double number) {
    return number * number;
}

double calculateCube(double number) {
    return number * number * number;
}

double calculateSquareRoot(double number) {
    if (number > 0) {
        return pow(number, 0.5);   
    } else {
        return -1;
    }

}

double calculateDifference(double a, double b) {
    return abs(a - b);
}

bool isEven(int number) {
    if (number % 2 == 0) {
        return true;
    } else {
        return false;
    }
}

void displayReport(double number, double square, double cube, double root, double difference) {
    cout << "RESULTS" << endl;
    cout << "Original number: " << number << endl;
    cout << "Square: " << square << endl;
    cout << "Cube: " << cube << endl;
    cout << "Square root: ";
    if (root != -1) {
        cout << root << endl;
    } else {
        cout << "Not available (negative input)" << endl;
    }
    cout << "Absolute difference: " << difference << endl;
}
