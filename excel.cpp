//Save program as a.cpp
#include <stdlib.h>
#include <iostream>
#include <unistd.h>
using namespace std;
int main (int argc, char const *agrv[])
{
    cout<< "\n Hi, I am program a. \n";
    const char * an ="123";
    int j = atoi (an);
    cout << j;
    for(int i = 0; i<argc ; i++)
    {
        cout << agrv[i];
    }
    cout<<endl;
}
