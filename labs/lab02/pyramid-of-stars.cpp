#include <iostream>
using namespace std;
/*
    Question No: 5
    file: pyramid-of-stars.cpp
*/

int main() {
    // Number of rows in the pyramid 
    // task 1 Get the number of rows from the user
    int rows {};
    cout << "Pyramid of stars\nHow many rows?" << endl;
    cin >> rows;
    cout << "Printing pyramid with " << rows << " rows:";

    
    // task 2 Print the pyramid of stars based on the number of rows

    for (int i{0}; i <= rows; i++) {
        for (int a{0}; a < rows - i; a++) {
            cout << " ";
        }

        for (int b{0}; b < 2 * i - 1; b++) {
            cout << "*";
        }
        cout << endl;
    }
        /* algorithms:
        1. Loop through each row from 1 to the number of rows.
        2. For each row, print spaces before the asterisks. 
        To calculate the number of spaces, subtract the current row number from the total number of rows.
        3. Print the asterisks for the current row. The number of asterisks is 2 * current row number - 1.
        4. Move to the next line after printing each row.
    */
    return 0;
}