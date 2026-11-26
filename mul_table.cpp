
#include <iostream>  // For input and output
using namespace std;

int main() {
    int num;

    // Ask the user for a number
    cout << "Enter a number to print its multiplication table: ";
    cin >> num;

    // Print multiplication table from 1 to 10
    cout << "Multiplication table for " << num << ":\n";
    for (int i = 1; i <= 10; ++i) {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}
