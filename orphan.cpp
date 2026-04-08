#include <iostream>
#include <sys/types.h>
#include <unistd.h>

// FOr the Built inVar of pi_id 
using namespace std;
int main()
{
    int pid = fork();
    if(pid>0)
        cout << "I am parent and my pid is : "<<getpid()<< endl;
    else{
        sleep(10);
        cout << "Hey, I am a child process\n";
        exit(0);
    }
    return 0;

}

