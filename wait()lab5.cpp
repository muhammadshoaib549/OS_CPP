#include <iostream>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

using namespace std;

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        // Child process
        cout << "Child process running..." << endl;
        sleep(2);
        /*
       
1. sleep(2);
This function pauses the execution of the process for exactly 2 seconds
        
        
        */
        return 42;  // Exit status
    } else {
        int status;
        pid_t wpid = waitpid(pid, &status, 0); // Wait for the specific child process

        // Explanation:
        // WIFEXITED(status) → Returns true if the child terminated normally (via exit() or return).
        if (WIFEXITED(status)) {
            // WEXITSTATUS(status) → Extracts the exit code passed by child (return value or exit()).
            cout << "Child " << wpid << " exited normally with status: " 
                 << WEXITSTATUS(status) << endl;
                 /*
                 2. WEXITSTATUS(status)
This is the Data Extractor.

Purpose: It extracts the specific Exit Code the child provided.

Constraint: You should only call this if WIFEXITED returned true.
 If the child didn't exit normally, the value returned by WEXITSTATUS is meaningless.

Result: If the child ran return 42;, this macro will return the number 42.
                 
                 */
        }
    }
    return 0;
}
/*
. Why use waitpid instead of wait?
In professional software (like the systems you're studying in your engineering degree), a parent process might have 10 or 20 children running at once.

wait(NULL) is like a teacher saying, "I'll wait until anyone finishes the exam."

waitpid(pid, ...) is like a teacher saying, "I am waiting specifically for Shoaib to finish his exam before I continue."

*/