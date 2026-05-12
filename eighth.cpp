#include <iostream>
using namespace std;

int main() {
    int x = 0;
    string result = (x > 0) ? "Positive" : (x < 0) ? "Negative" : "Zero";
    cout << "The number is: " << result << endl;
    return 0;
}

