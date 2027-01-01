#include <iostream>
#include <string>
using namespace std;

int main() {
    // initializing
    string eg {"This is a C++ string."};
    cout << eg << endl;


    // concatenation string (joining); can use the + operator
    string s1 {"Hello, "};
    string s2 {"World."};
    s1 += s2;  // (or) string s12 = s1 + s2; cout << s12;
    cout << s1 << endl;
    // s12 = "Hello" + "World"; // NOT valid, + operator combines objects


    // finding string lengths
    string s3 {"Hello "};
    string s4 {"Number of characters (including spaces)"};
    cout << s3.length() << ", " << s4.length() << endl;
    cout << s3.size() << ", " << s4.size() << endl;
    // both length() and size() returns the number of characters in the string


    // accessing through zero-based index
    string s5 {"How to Access Strings?"};
    cout << s5[0] << endl;
    cout << s5[7] << endl;
    cout << s5.at(7) << endl;
    // both [] and at() access characters by index


    // traversing
    string s6 {"Nice to meet you"};
    for (char c: s6) { // means "for every character in s6, termporarily store that character in c"
        cout << c << ",";
    }


    // string into other types
    string s7 {"12345"};
    int num = stoi(s7); // stoi() converts string into an integer; stod() into double
    cout << num + 1 << endl;


    // string operations
    string s8 {"This is how to correctly manipulate strings"};
    cout << s8.substr(8, 3) << endl; // how
    cout << s8.find("is") << endl; // 2 "is from This is the first found item of is"
    cout << s8.replace(8, 3, "the way") << endl; // replace how with the way
    s8.erase(0, 5); // remove "This "
    cout << s8 << endl;
    s8.clear(); // clear() removes all characters, but the string variable is still there
    cout << s8.length() << endl;


    // to check if something exists
    string s9 {"Hola, World"};
    if (s9.find("World") != string::npos) {
        cout << "Yes, found" << endl;
    } else {
        cout << "No, not found" << endl;
    }
    return 0;
}