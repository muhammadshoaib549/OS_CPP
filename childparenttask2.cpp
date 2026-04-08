#include <iostream>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h> // wait() function ke liye zaroori hai

using namespace std;

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        cerr << "Fork failed!" << endl;
        return 1;
    } 
    else if (pid == 0) {
        // --- Child Process Block ---
        cout << "[CHILD] I am starting my task..." << endl;
        sleep(3); // Child ko 3 seconds ke liye sula diya taaki wait nazar aaye
        cout << "[CHILD] Task complete. I am terminating now." << endl;
        exit(0); // Child yahan khatam ho gaya
    } 
    else {
        // --- Parent Process Block ---
        cout << "[PARENT] I am waiting for my child to finish..." << endl;
        
        // wait(NULL) parent ko block kar deta hai
        wait(NULL); 
        
        cout << "[PARENT] Child has finished. Now I am printing my message." << endl;
        cout << "[PARENT] Goodbye!" << endl;
    }

    return 0;
}