#include <iostream>
#include <fcntl.h>    // for open()
#include <unistd.h>   // for write(), close()
#include <cstring>    // for strlen()

using namespace std;

int main() {
    int fd;  // file descriptor

    string filename;
    string content;

    // Take input from user
    cout << "Enter file name: ";
    cin >> filename;

    cout << "Enter content: ";
    cin.ignore(); // clear newline from buffer
    getline(cin, content);

    // Open (or create) file with read/write permissions for user, group, others
    fd = open(filename.c_str(), O_CREAT | O_RDWR, 0777);

    if (fd == -1) {
        //cerr is used to print error messages to the standard error stream
        cerr << "Error opening/creating file!" << endl;
        return 1;
    }

    cout << "File opened successfully. File Descriptor: " << fd << endl;

    // Write some text into the file
    write(fd, content.c_str(), content.length());

    // Close the file
    close(fd);

    cout << "Data written and file closed successfully." << endl;

    return 0;
}