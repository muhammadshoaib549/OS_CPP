#include <iostream>
#include <fstream>  // For file operations
using namespace std;

int main() {
    string filename;
    string line1, line2;

    cout << "Enter file name: ";
    cin >> filename;

    ofstream file(filename);  // Open file for writing

    if (!file) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    // Take input from user
    cin.ignore(); // clear buffer
    cout << "Enter first line: ";
    getline(cin, line1);

    cout << "Enter second line: ";
    getline(cin, line2);

    // Write to the file
    file << line1 << endl;
    file << line2 << endl;

    // Close the file
    file.close();

    cout << "Data written to file successfully." << endl;
    return 0;
}