// Tonye Arogbotimi
// CIS 1202
// May 2, 2026

#include <iostream>
using namespace std;

// Exception classes
class invalidCharacterException {};
class invalidRangeException {};

// Function prototype
char character(char start, int offset) {
    // Check if start is a letter
    if (!isalpha(start)) {
        throw invalidCharacterException();
    }

    char result = start + offset;

    // Check uppercase range
    if (isupper(start)) {
        if (result < 'A' || result > 'Z') {
            throw invalidRangeException();
        }
    }
    // Check lowercase range
    else if (islower(start)) {
        if (result < 'a' || result > 'z') {
            throw invalidRangeException();
        }
    }

    return result;
}

int main() {
    // Test cases
    try {
        cout << "character('a', 1): " << character('a', 1) << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }

    try {
        cout << "character('a', -1): " << character('a', -1) << endl;
    }
    catch (invalidRangeException) {
        cout << "invalidRangeException" << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }

    try {
        cout << "character('Z', -1): " << character('Z', -1) << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }

    try {
        cout << "character('?', 5): " << character('?', 5) << endl;
    }
    catch (invalidCharacterException) {
        cout << "invalidCharacterException" << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }

    try {
        cout << "character('A', 32): " << character('A', 32) << endl;
    }
    catch (invalidRangeException) {
        cout << "invalidRangeException" << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }

    return 0;
}