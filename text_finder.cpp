
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void searchStringInFile(const string& filename, const string& searchString) {
    ifstream file(filename);
    string line;
    int lineNumber = 0;

    if (file.is_open()) {
        while (getline(file, line)) {
            lineNumber++;
            if (line.find(searchString) != string::npos) {
                cout << "Found on line " << lineNumber << ": " << line << endl;
            }
        }
        file.close();
    } else {
        cout << "Unable to open file." << endl;
    }
}

// Example usage
int main() {
    searchStringInFile("example.txt", "hello");
    return 0;
}
