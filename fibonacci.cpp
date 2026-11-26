
#include <iostream>
using namespace std;

int main() {
    int n, t1 = 0, t2 = 1, nextTerm;

    // Ask user for number of terms
    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; ++i) {
        cout << t1 << " ";
        nextTerm = t1 + t2;  // Calculate next term
        t1 = t2;             // Update t1
        t2 = nextTerm;       // Update t2
    }

    return 0;
}
