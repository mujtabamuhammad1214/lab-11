#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;

    cout << "Enter numerator: ";
    cin >> numerator;

    cout << "Enter denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0) {
            throw runtime_error("Division by zero is not allowed!");
        }

        int result = numerator / denominator;
        cout << "Result: " << result << endl;
    }
    catch (const runtime_error &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}