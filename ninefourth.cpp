#include <iostream>
#include <pthread.h>
#include <unistd.h> // Linux terminal par sleep() use karne ke liye

using namespace std;

// 1. Thread Function jo background mein chalega
void* threadFunction(void* arg) {
    cout << "[Worker Thread] Shuru ho gaya... Ab mein 2 seconds ke liye so raha hoon." << endl;
    
    sleep(2); // 2 second ka gap/kaam simulate kiya
    
    cout << "[Worker Thread] Mera kaam khatam! Ab mein terminate ho raha hoon." << endl;
    return NULL;
}

int main() {
    pthread_t threadID;

    // 2. Thread create kiya
    if (pthread_create(&threadID, NULL, threadFunction, NULL) != 0) {
        cerr << "Error creating thread!" << endl;
        return 1;
    }

    cout << "[Main Thread] Mein ne worker thread ko rasta dikha diya hai." << endl;
    cout << "[Main Thread] Ab mein pthread_exit() call kar ke khud ko khatam kar raha hoon..." << endl;

    // 3. Magic Line: Main thread terminate ho jayega, lekin process zinda rahega
    pthread_exit(NULL); 

    // Yeh line kabhi nahi chalegi kyunki main thread upar hi drop ho chuka hai
    cout << "Yeh line terminal par kabhi nazar nahi aaye gi!" << endl;

    return 0;
}