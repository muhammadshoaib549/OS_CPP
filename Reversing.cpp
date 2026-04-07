#include <iostream>
#include <string>
#include <algorithm> // For reverse() if you want the shortcut

using namespace std;

int main() {
    string input;

    cout << "Enter a string: ";
    // Use getline to capture the whole line, including spaces
    getline(cin, input);

    int n = input.length();

    cout << "Reversed string: ";
    
    // Logic: Start from the last index (n-1) and move backwards to 0
    for (int i = n - 1; i >= 0; i--) {
        cout << input[i];
    }

    cout << endl;

    return 0;
}