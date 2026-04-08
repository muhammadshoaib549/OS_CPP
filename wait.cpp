#include <iostream>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;
int main ()
{
    int pid = fork();
    if(pid==0){
        cout << "I am a child process and my PID is : " << getpid();
        cout << endl; 
        exit(0);
    }else if (pid > 0){
        //wait(NULL): This is the most important part for the parent.
        //  It tells the parent to "pause" and wait until the child finished executing.
        int cpid = wait(NULL);
        cout << "I am a parent process and my PID is: " << getpid();
        cout << endl << "PID : " << pid << endl; 
        cout << "My Child PID is: " << cpid << endl;
    }else{
        cout << "Fork Failed";
        cout << endl; 
    }
    return 0;
}