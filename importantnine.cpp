#include <iostream>
#include <pthread.h>

using namespace std;

// Shared Global Data (Dono threads is data ko read kar sakte hain)
int numbers[] = {10, 20, 30, 40, 50};
int totalElements = 5; // renamed 'size' to avoid naming conflicts with standard libraries
int sumResult = 0;     // Sum yahan save hoga
double avgResult = 0.0; // Average yahan save hoga

// 1. Thread Function: Array ka sum calculate karne ke liye
void* calculateSum(void* arg) {
    int sum = 0;
    for (int i = 0; i < totalElements; i++) {
        sum += numbers[i];
    }
    sumResult = sum; // Result ko global variable mein save kiya
    pthread_exit(NULL);
}

// 2. Thread Function: Array ka average calculate karne ke liye
void* calculateAverage(void* arg) {
    int sum = 0;
    for (int i = 0; i < totalElements; i++) {
        sum += numbers[i];
    }
    avgResult = (double)sum / totalElements; // Integer division se bachne ke liye cast kiya
    pthread_exit(NULL);
}

int main() {
    pthread_t sumThread, avgThread;

    // Do alag threads create kiye jo parallel mein chalenge
    if (pthread_create(&sumThread, NULL, calculateSum, NULL) != 0) {
        cerr << "Error creating sum thread!" << endl;
        return 1;
    }
    if (pthread_create(&avgThread, NULL, calculateAverage, NULL) != 0) {
        cerr << "Error creating average thread!" << endl;
        return 1;
    }

    // Dono threads ke khatam hone ka wait kiya taake variables populate ho jayein
    pthread_join(sumThread, NULL);
    pthread_join(avgThread, NULL);

    // Final Outputs display kiye
    cout << "Sum of array elements: " << sumResult << endl;
    cout << "Average of array elements: " << avgResult << endl;

    return 0;
}