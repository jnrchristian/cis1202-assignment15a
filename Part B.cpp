// Tonye Arogbotimi
// CIS 1202
// May 2, 2026

#include <iostream>
#include <cmath>   // for round()
using namespace std;

// Template function for float and double
template <typename T>
T half(T value) {
    return value / 2;
}

// Overloaded function for int
int half(int value) {
    return static_cast<int>(round(static_cast<double>(value) / 2));
}

int main() {
    // Test values
    int intVal = 5;
    double doubleVal = 5.5;
    float floatVal = 7.2f;

    // Display results
    cout << "Half of int " << intVal << " = " << half(intVal) << endl;
    cout << "Half of double " << doubleVal << " = " << half(doubleVal) << endl;
    cout << "Half of float " << floatVal << " = " << half(floatVal) << endl;

    return 0;
}