/*
WNOHANG: This tells the parent, "Check if the child is done. If they aren't, 
don't wait for them. Just return 0 immediately so I can keep running my own code.

*/
#include <iostream>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

using namespace std; // Allows us to use cout and endl without std::

int main() {
    pid_t pid = fork(); // Create a new process

    if (pid == 0) {
        // Child process block
        cout << "Child process running..." << endl;
        sleep(5);  // Simulate some work for 5 seconds
        return 42; // Exit status (this will be captured by the parent)
    } else {
        int status;
        pid_t wpid;

        // Using WNOHANG: Non-blocking wait
        // waitpid() will return immediately if the child has NOT exited yet
        do {
            wpid = waitpid(pid, &status, WNOHANG); // WNOHANG -> Do NOT block if child is still running
            if (wpid == 0) {
                // If wpid == 0, it means child has not exited yet
                cout << "Child not exited yet. Doing something else...\n";
                sleep(1); // Simulate parent doing other work
            }
        } while (wpid == 0); // Loop until child exits

        // WIFEXITED(status): True if child terminated normally (via exit() or return)
        if (WIFEXITED(status)) {
            // WEXITSTATUS(status): Gives the exit code returned by the child process
            cout << "Child exited normally with status: " << WEXITSTATUS(status) << endl;
        }
    }
    return 0;
}

/*
***********************Explanation of WNOHANG and waitpid***********************
Blocking (Simple wait): Tumne apne dost (Child) ko biryani lene bheja. 
Tum ghar ke darwaze par kharay ho gaye aur jab tak wo nahi aya, tumne h हिलna bhi munasib nahi samjha. Tum "block" ho gaye ho.

Non-Blocking (WNOHANG): Tumne dost ko bheja, lekin tum darwaze par kharay nahi hue. 
Tum room mein aye, mobile chalaya, thori parhai ki, aur har 5 minute baad darwaze par 
ja kar check kiya: "Yar aya ke nahi?" Agar nahi aya, to tum wapis apna kaam karne lag gaye.

WNOHANG ka matlab hai: "Check karo, magar wait mat karo."

*/