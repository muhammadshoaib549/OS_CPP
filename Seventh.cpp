#include <iostream>
using namespace std;

int main() {
    // Requirements: Assume an initial account balance and a default PIN
    double balance = 5000.0;
    int correctPin = 1234;
    int enteredPin;
    int choice;
    double amount;

    cout << "========== WELCOME TO THE ATM SYSTEM ==========" << endl;
    
    // Step 1: Enter and Validate PIN
    cout << "Please enter your 4-digit PIN: ";
    cin >> enteredPin;

    // Nested If for PIN Validation
    if (enteredPin == correctPin) {
        cout << "\nPIN Verified Successfully!" << endl;
        
        // Step 2: Access ATM Options
        cout << "1. Balance Inquiry" << endl;
        cout << "2. Cash Withdrawal" << endl;
        cout << "3. Deposit Amount" << endl;
        cout << "4. Exit" << endl;
        cout << "Choose an option (1-4): ";
        cin >> choice;

        if (choice == 1) {
            // Balance Inquiry
            cout << "Your current balance is: Rs. " << balance << endl;
        } 
        else if (choice == 2) {
            // Cash Withdrawal
            cout << "Enter amount to withdraw: ";
            cin >> amount;

            // Nested If to validate withdrawal amount before deduction
            if (amount > 0) {
                if (amount <= balance) {
                    balance -= amount; // Deduction
                    cout << "Please collect your cash." << endl;
                    cout << "Updated Balance: Rs. " << balance << endl;
                } else {
                    cout << "Error: Insufficient balance!" << endl;
                }
            } else {
                cout << "Error: Invalid amount entered." << endl;
            }
        } 
        else if (choice == 3) {
            // Deposit Amount
            cout << "Enter amount to deposit: ";
            cin >> amount;

            if (amount > 0) {
                balance += amount;
                cout << "Amount deposited successfully." << endl;
                cout << "Updated Balance: Rs. " << balance << endl;
            } else {
                cout << "Error: Invalid deposit amount." << endl;
            }
        } 
        else if (choice == 4) {
            cout << "Thank you for using our ATM. Goodbye!" << endl;
        } 
        else {
            cout << "Error: Invalid option selected." << endl;
        }
    } 
    else {
        // Display appropriate message for invalid PIN
        cout << "\nInvalid PIN! Access Denied." << endl;
    }

    return 0;
}