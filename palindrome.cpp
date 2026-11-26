

#include <iostream>  // For input and output
#include <string>    // For using string class

using namespace std;

// Function to check if a string is a palindrome
bool isPalindrome(string str) {
    int start = 0;
    int end = str.length() - 1;

    // Compare characters from both ends moving towards the center
    while (start < end) {
        if (str[start] != str[end]) {
            return false;  // Not a palindrome
        }
        start++;
        end--;
    }
    return true;  // It's a palindrome
}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;  // Take input from user

    // Call the function and display result
    if (isPalindrome(input)) {
        cout << input << " is a palindrome." << endl;
    } else {
        cout << input << " is not a palindrome." << endl;
    }

    return 0;
}
