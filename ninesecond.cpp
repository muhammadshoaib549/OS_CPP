#include <iostream>
#include <thread> // Modern C++ threading library

using namespace std;

// Thread function - accepts a standard integer directly
void displayNumber(int num) {
    cout << "Thread received number: " << num << endl;
}

int main() {
    int number = 42; // Value to pass to the thread

    // Create a thread: first argument is the function, second is the parameter
    thread t1(displayNumber, number);

    // Wait for t1 to finish its execution before moving forward
    t1.join();

    cout << "Main thread finished." << endl;
    return 0;
}