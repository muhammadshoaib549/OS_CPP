#include <iostream>
#include <unistd.h>  // fork() aur getpid() ke liye zaroori hai
#include <sys/types.h>

using namespace std;

int main() {
    // fork() call ho rahi hai
    pid_t pid = fork();

    if (pid < 0) {
        // Agar fork fail ho jaye (rare case)
        cerr << "Fork failed!" << endl;
        return 1;
    } 
    else if (pid == 0) {
        // --- Child Process Block ---
        // Child ke liye fork() hamesha 0 return karta hai
        cout << "[CHILD] Hello! I am the Child process." << endl;
        cout << "[CHILD] My PID is: " << getpid() << endl;
        cout << "[CHILD] My Parent's PID is: " << getppid() << endl;
    } 
    else {
        // --- Parent Process Block ---
        // Parent ke liye fork() child ka PID return karta hai
        cout << "[PARENT] Hello! I am the Parent process." << endl;
        cout << "[PARENT] My PID is: " << getpid() << endl;
        cout << "[PARENT] I created a child with PID: " << pid << endl;
    }

    return 0;
}