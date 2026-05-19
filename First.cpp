        #include <iostream>
        #include <unistd.h>
        #include <sys/types.h>
        #include <sys/wait.h>

        using namespace std;

        int main() {
            pid_t pid = fork();
            
            if (pid < 0) {
                cerr << "Fork failed!" << endl;
                return 1;
            }
            else if (pid > 0) {
                // Parent process
                cout << "Parent Process ID: " << getpid() << endl;
                cout << "Parent exiting..." << endl;
                return 0;  // Parent exits here
            }
            else {
                // Child process
                sleep(5);
                cout << "Child Process ID: " << getpid() << endl;
                cout << "New Parent Process ID (after orphaning): " << getppid() << endl;
                return 0;  // Child explicitly exits
            }
        }
