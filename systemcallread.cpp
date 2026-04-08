#include <iostream>
#include <fcntl.h>      // For open()
#include <unistd.h>     // For read(), close()
#include <cstring>      // For strlen()

using namespace std;

int main() {
    int fd;                      // File descriptor
    char buffer[100];            // Buffer to store file content
    ssize_t bytesRead;           // Number of bytes read
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    // Open file in read-only mode
    fd = open(filename.c_str(), O_RDONLY);
    if (fd < 0) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    // Read content from file
    bytesRead = read(fd, buffer, sizeof(buffer) - 1);
    if (bytesRead < 0) {
        cout << "Error reading file!" << endl;
        close(fd);
        return 1;
    }

    // Null-terminate buffer
    buffer[bytesRead] = '\0';

    // Display file content
    cout << "File content: " << buffer << endl;

    // Close the file
    close(fd);

    return 0;
}
