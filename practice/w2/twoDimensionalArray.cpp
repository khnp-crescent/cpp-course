#include <iostream>
using namespace std;

// declaring manually 
int main() {
    int data[3][4] = {
        {30, 40, 20, 50},
        {40, 50, 10, 60},
        {30, 20, 50, 70}
    };
    cout << data[0][3] << endl; // 50
    cout << data[2][1] << endl; // 20

    // asking for input and using nested loops
    int numbers[2][3];
    
    cout << "Enter 6 numbers:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> numbers[i][j];
        }
    }

    // Displaying using nested loops (in matrix format)
    cout << "\nMatrix:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << numbers[i][j] << " ";
        }
        cout << endl; // next line after 1st row
    } 
    return 0;
}
