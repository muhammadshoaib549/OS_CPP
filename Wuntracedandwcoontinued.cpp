/*
WUNTRACED: Ye parent ko batata hai agar child STOP ho jaye (maslan agar koi user terminal par Ctrl+Z daba de)
. Parent ko foran pata chal jayega ke child ruk gaya hai.

WCONTINUED: Ye parent ko batata hai agar child dobara
 START ho jaye (maslan agar koi user fg ya bg command de kar 
 ruke hue process ko dobara chala de).
*/
#include <iostream>     // For input/output operations
#include <sys/types.h>  // For pid_t type
#include <sys/wait.h>   // For waitpid() and macros to check status
#include <unistd.h>     // For fork(), getpid(), sleep()
#include <signal.h>     // For signal-related macros

using namespace std;    // So we can use cout, endl without std::

int main() {
    pid_t pid = fork();  // Create a new process using fork()

    if (pid == 0) {
        // This block runs in the child process
        cout << "Child PID: " << getpid() << endl;

        // Simulate child process doing some work for 10 seconds
        for (int i = 0; i < 10; i++) {
            cout << "Child running: " << i << endl;
            sleep(1);  // Pause for 1 second
        }

        // When loop finishes, child process will exit with status 0 (success)
        return 0;
    } else {
        // This block runs in the parent process
        int status;       // Will hold the status of the child
        pid_t wpid;       // Will hold the PID returned by waitpid()

        // Parent will monitor the child's state until it finishes
        while ((wpid = waitpid(pid, &status, WUNTRACED | WCONTINUED)) > 0) {
            // If child exited normally
            if (WIFEXITED(status)) {
                cout << "Child exited normally with status: " << WEXITSTATUS(status) << endl;
                break;  // Exit loop since child is done
            }

            // If child was stopped (e.g., by Ctrl+Z)
            if (WIFSTOPPED(status)) {
                cout << "Child stopped by signal: " << WSTOPSIG(status) << endl;
            }

            // If child was resumed after being stopped
            if (WIFCONTINUED(status)) {
                cout << "Child continued after stop." << endl;
            }
        }
    }
    return 0;  // Main program ends
}