#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Open a file in read mode
    ifstream infile("example.txt");
    if (infile.is_open()) {
        string line;
        while (getline(infile, line)) {
            cout << line << endl;
        }
        infile.close();
    } else {
        cout << "Unable to open file for reading." << endl;
    }

    // Open a file in write mode
    ofstream outfile("example.txt");
    if (outfile.is_open()) {
        outfile << "Hello, world!" << endl;
        outfile.close();
    } else {
        cout << "Unable to open file for writing." << endl;
    }

    // Open a file in append mode
    ofstream appendfile("example.txt", ios::app);
    if (appendfile.is_open()) {
        appendfile << "Appended text." << endl;
        appendfile.close();
    } else {
        cout << "Unable to open file for appending." << endl;
    }

    return 0;
}