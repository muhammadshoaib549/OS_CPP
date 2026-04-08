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