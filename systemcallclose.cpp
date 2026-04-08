#include <iostream>
#include <unistd.h>
#include <sys/stat.h>
#include <fcntl.h>
using namespace std;

int main ()
{
    int n, fd;
    char buff[50];  // declaring buffer
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    //lets create a file with read write mode
    fd = open (filename.c_str(), O_CREAT | O_RDWR, 0777);

    //read from the file, n is the number of characters stored
    n = read(fd, buff, 50);

    //display it on the screen
    write(1, buff, n);

    //Show Following message
    write(1, "Enter text to write.\n", 21);

    // read from the keyboard, Specify 0 as fd for std input Device
    n = read(0, buff, 50);

    // Write message in the file
    write(fd, buff, n);

    close(fd);
}