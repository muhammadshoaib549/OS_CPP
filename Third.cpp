#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1, num2;
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch(choice) {
        case 1: cout << "Result: " << num1 + num2 << endl; break;
        case 2: cout << "Result: " << num1 - num2 << endl; break;
        case 3: cout << "Result: " << num1 * num2 << endl; break;
        case 4: 
            if(num2 != 0) cout << "Result: " << num1 / num2 << endl;
            else cout << "Error: Division by zero" << endl;
            break;
        default: cout << "Invalid choice!" << endl;
    }
    return 0;
}