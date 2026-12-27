/* Write a program that asks the user to enter three subject marks.
1. Read three marks.
2. Call the calculation functions.
3. Pass the calculated results to displayResult().
4. Display the total, average and highest mark.
*/

#include <iostream>
#include  <string>
using namespace std;

int calculateTotal(int x, int y, int z);
int calculateAverage(int x, int y, int z);
int findHigher(int x, int y);
void displayResult(int x, int y, int z);

int main () {
    int x;
    int y;
    int z;
    cout << "Enter three marks: ";
    cin >> x;
    cin >> y;
    cin >> z;
    displayResult(x, y, z);
    return 0;
}

int calculateTotal(int x, int y, int z) {
    return x + y + z;
}

int calculateAverage(int x, int y, int z) {
    return (x + y + z) / 3;
}

int findHigher(int x, int y) {
    if (x > y) {
        return x;
    } else {
        return y;
    }
}

void displayResult(int x, int y, int z) {
    cout << "Total: " << calculateTotal(x, y, z) << endl;
    cout << "Average: " << calculateAverage(x, y, z) << endl;
    cout << "Highest mark: " << findHigher(findHigher(x, y), z) << endl;
}


