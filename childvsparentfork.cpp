#include <iostream>
#include <sys/types.h>
#include <unistd.h>
using namespace std;
int main ()
{
    int pid = fork();
    if(pid==0)
    {
        cout << "I am a child process and my PID is : " << getpid();
        cout << endl; 
    }
    else if (pid > 0)
    {
        cout << "I am a parent process and my PID is: " << getpid();
        cout << endl; 
    }
    else
    {
        cout << "Fork Failed";
        cout << endl; 
    }
    return 0;
}