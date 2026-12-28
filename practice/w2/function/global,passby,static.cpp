#include <iostream>
using namespace std;

int globalValue = 10; // this is a global variable, declared outside all functions, can be accessed and modified

void update(int x);
void calculate(int x);
void display(int x);

int main() {

    int value = 5;

    update(value);
    // funcation receives a COPY of the argument
    
    cout << "Main 1: " << value << endl;
    // changes to the parameter do NOT affect the original variable (pass by value)
    
    calculate(value);

    cout << "Main 2: " << value << endl;

    update(value);

    cout << "Main 3: " << value << endl;

    return 0;
}

void update(int x) {
    static int count = 0; // initialized only ONCE and retain their value between function calls, 

    count++;
    
    x = x + count;

    globalValue = globalValue + x;

    cout << "Update: " << x << endl;
    
    // first call: count = 1, second call: count = 2
}

void calculate(int x) {
    int globalValue = 100; 
    // variable shadowing; happens when a local variable has the same name as a global variable
    // the local variable hides the global variable within that scoope
    // modifying the local variable does NOT change the actual globalValue

    x = x * 2;

    globalValue = globalValue + x;

    cout << "Calculate: " << globalValue << endl;
}


/* Guessing Exercise 2

int number = 20;

void mystery(int x) {
    static int count = 5;

    count += 2;
    x += count;

    number -= x;

    cout << x << " " << number << " " << count << endl;
}

int main() {
    int value = 10;

    mystery(value);
    mystery(value);

    cout << value << " " << number << endl;

    return 0;
}
*/