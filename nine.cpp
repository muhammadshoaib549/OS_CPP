#include <iostream>
#include <pthread.h>
using namespace std;

// This function will run inside the created thread
void* printMessage(void* arg) {
    // Print message from the thread
    cout << "Hello from the thread!" << endl;
    return NULL; // Indicating successful termination of the thread
}

int main() {
    pthread_t threadID; // Variable to hold thread ID

    // Create a new thread using pthread_create
    if (pthread_create(&threadID, NULL, printMessage, NULL) != 0) {
        cerr << "Error creating thread!" << endl;
        return 1;
    }

    // Wait for the created thread to finish execution using pthread_join
    pthread_join(threadID, NULL);

    cout << "Thread has finished execution." << endl;
    return 0;
}