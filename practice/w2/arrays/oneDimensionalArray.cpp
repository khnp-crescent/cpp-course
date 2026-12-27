// initializing, accessing, manipulating arrays
#include <iostream>
using namespace std;

int main() {
    int numbers[5];
    numbers[0] = 1;
    numbers[1] = 2;
    numbers[2] = 3;
    numbers[3] = 4;
    numbers[4] = 5;

    cout << numbers[2] << endl;

    numbers[2] = numbers[3] + numbers[4];
    cout << numbers[2] << endl;


    int first[5];
    int second[5];

    // getting array from user input
    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; i++) {
        cin >> first[i];
    }

    // copy first array into second array
    for (int i = 0; i < 5; i++) {
        second[i] = first[i];
    }

    // Display second array
    cout << "Copied Array: ";
    for (int i = 0; i < 5; i++){
        cout << second[i] << " ";
    }
    return 0;
}
