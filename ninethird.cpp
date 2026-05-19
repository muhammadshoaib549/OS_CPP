#include <iostream>
#include <pthread.h>

using namespace std;

// Thread function that prints its ID
void* printThreadID(void* arg) {
    // Void pointer ko int pointer mein cast kiya aur value nikal li
    int id = *((int*)arg); 
    cout << "Hello from thread " << id << endl;
    return NULL;
}

int main() {
    const int NUM_THREADS = 3;       // Total threads ki counting
    pthread_t threads[NUM_THREADS]; // Threads ke identifiers ki array
    int ids[NUM_THREADS];           // Har thread ki apni alag ID store karne ke liye array

    // 1. Multiple threads create karne ka loop
    for (int i = 0; i < NUM_THREADS; i++) {
        ids[i] = i + 1; // ID set ki (1, 2, 3)
        
        // Thread create kiya aur ids[i] ka specific address pass kar diya
        if (pthread_create(&threads[i], NULL, printThreadID, (void*)&ids[i]) != 0) {
            cerr << "Error creating thread " << i + 1 << endl;
            return 1;
        }
    }

    // 2. Sub threads ke khatam hone ka wait karne ka loop
    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    cout << "All threads finished execution." << endl;
    return 0;
}