#include <iostream>
#include <pthread.h>
#include <unistd.h> // Terminal par sleep() function chalane ke liye

using namespace std;

// Thread function jo background mein azaad hokar chalega
void* threadTask(void* arg) {
    cout << "[Detached Thread] Mein chal raha hoon background mein..." << endl;
    return NULL; // Khatam hote hi OS iski memory khud hi saaf (clean up) kar dega
}

int main() {
    pthread_t threadID;

    // 1. Thread create kiya (By default yeh joinable hota hai)
    if (pthread_create(&threadID, NULL, threadTask, NULL) != 0) {
        cerr << "Error creating thread!" << endl;
        return 1;
    }

    // 2. Magic Line: Thread ko azaad (detach) kar diya
    // Ab hamein iske liye pthread_join() lagane ki koi zaroorat nahi
    pthread_detach(threadID);

    cout << "[Main Thread] Worker thread ko detach kar diya hai. Wo apna kaam khud dekh lega." << endl;

    // 3. Sleep Check: Main thread ko 1 second ke liye sulate hain 
    // taake detached thread ko execute hone ka poora mauka mile
    sleep(1);

    cout << "[Main Thread] Execution mukammal. Khuda hafiz!" << endl;
    return 0;
}