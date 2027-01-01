#include <iostream>
#include <cmath>
#include <string>
using namespace std;

void inputMarks(double marks[], int size);
double calculateAverage(const double marks[], int size);
double findHighest(const double marks[], int size);
double findLowest(const double marks[], int size);
int countAboveAverage(const double marks[], int size, double average);
void displayMarks(const double marks[], int size);
void sortMarks(double marks[], int size);
    

int main() {
    int numStu;

    cout << "Enter the number of students: " << endl;
    cin >> numStu;
    
    const int SIZE{numStu};
    double marks[SIZE];
    double average;
    inputMarks(marks, SIZE);

    cout << "Original Marks:" << endl;
    displayMarks(marks, SIZE);

    cout << "\nStatistical Analysis:" << endl;
    average = calculateAverage(marks, SIZE);
    cout << "Average mark: " << average << endl;
    cout << "Highest mark: " << findHighest(marks, SIZE) << endl;
    cout << "Lowest mark: " << findLowest(marks, SIZE) << endl;
    cout << "Students above average: " << countAboveAverage(marks, SIZE, average) << endl;

    cout << "Sorted Marks:" << endl;
    sortMarks(marks, SIZE);
    
    return 0;
}

    
void inputMarks(double marks[], int size) {
    cout << "Enter the marks of students:" << endl;
    for (int i{0}; i < size; i++) {
        cout << "Student " << i + 1 << ": " << endl;
        cin >> marks[i];
    }
}

double calculateAverage(const double marks[], int size) {
    double average{};
    double total{0};
    for (int i{0}; i < size; i++) {
        total += marks[i];
    }
    average = total / size;
    return average;
}

double findHighest(const double marks[], int size) {
    double highest;
    highest = marks[0];
    for (int i{0}; i < size; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }
    return highest;
}


double findLowest(const double marks[], int size) {
    double lowest;
    lowest = marks[0];
    for (int i{0}; i < size; i++) {
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    return lowest;
}

int countAboveAverage(const double marks[], int size, double average) {
    int counter{0};
    for (int i{0}; i < size; i++) {
        if (marks[i] > average) {
            counter++;
        }
    }
    return counter;
}

void displayMarks(const double marks[], int size) {
    for (int i{0}; i < size; i++) {
        cout << marks[i] << "\t";
    }
}

void sortMarks(double marks[], int size) {
    for (int i{0}; i < size - 1; i++) {
        for (int j{0}; j < size - 1 - i; j++) {
            if (marks[j] > marks[j + 1]) {
                double temp;
                temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }
    for (int k{0}; k < size; k++) {
        cout << marks[k] << "\t";
    }
}


