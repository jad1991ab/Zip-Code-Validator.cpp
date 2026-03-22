#include <iostream>
#include <string>
#include <cctype> // Required for isdigit

using namespace std;

int main() {
    string code = "";
    cin >> code;

    // 1. Check if length is 5

    bool isValid = (code.length() == 5);

    // 2. Check if every character is a digit

    for (char c : code) {
        if (!isdigit(c)) {
            isValid = false;
            break;
        }
    }

    // Output the result
    if (isValid) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}
