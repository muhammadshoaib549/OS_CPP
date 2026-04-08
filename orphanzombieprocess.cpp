#include <iostream>
#include <sys/types.h>
#include <unistd.h>
using namespace std;
int main()
{
    int pid = fork();
    if(pid>0)
    {
        sleep(60);
        cout << "I am parent and my pid is : "<<getpid()<< endl;
    }
    else
    {  
        cout << "Hey, I am a child and my pid is : "<<getpid()<< endl;
        exit(0);
    }
    return 0;
}