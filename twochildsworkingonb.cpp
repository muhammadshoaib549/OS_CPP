#include <iostream>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

using namespace std;

int main() {
    pid_t pid1, pid2;

    // Pehla child banate hain (Child A)
    pid1 = fork();

    if (pid1 == 0) {
        // Child A Block
        cout << "[Child A] I am running and I will take 5 seconds." << endl;
        sleep(5);
        cout << "[Child A] Finished!" << endl;
        return 10;
    }

    // Dusra child banate hain (Child B)
    pid2 = fork();

    if (pid2 == 0) {
        // Child B Block
        cout << "[Child B] I am running and I will take 2 seconds." << endl;
        sleep(2);
        cout << "[Child B] Finished!" << endl;
        return 20;
    }

    // Parent Block
    int status;
    cout << "[Parent] I am specifically waiting for Child B (PID: " << pid2 << ")..." << endl;

    // waitpid yahan sirf pid2 (Child B) ka intezar karega
    waitpid(pid2, &status, 0);

    if (WIFEXITED(status)) {
        cout << "[Parent] Child B has finished with status: " << WEXITSTATUS(status) << endl;
        cout << "[Parent] Now I can proceed, even if Child A is still working." << endl;
    }

    return 0;
}