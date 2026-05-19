#include <iostream>
#include <pthread.h>
using namespace std;

// Global variable shared by all threads
int counter = 0;

// Thread function to increment counter
void* incrementCounter(void* arg) {
    for (int i = 0; i < 5; i++) {
        counter++; // Increment global counter
        cout << "Thread " << *((int*)arg) << " incremented counter to: " << counter << endl;
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;
    int id1 = 1, id2 = 2;

    // Create two threads
    pthread_create(&t1, NULL, incrementCounter, (void*)&id1);
    pthread_create(&t2, NULL, incrementCounter, (void*)&id2);

    // Wait for both threads to finish
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    // Display final value of counter
    cout << "Final value of counter: " << counter << endl;

    return 0;
}