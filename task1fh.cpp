#include <iostream>
#include <fcntl.h>    // for open()
#include <unistd.h>   // for read(), write(), close()

using namespace std;

int main() {
    int fd1, fd2;
    char source[100], dest[100];
    char buffer[100];
    int bytesRead, totalBytes = 0;

    // 1. Ask the user for file names
    cout << "Enter source file name: ";
    cin >> source;

    cout << "Enter destination file name: ";
    cin >> dest;

    // 2. Open source file (read-only)
    fd1 = open(source, O_RDONLY);
    if (fd1 < 0) {
        cout << "Error opening source file!" << endl;
        return 1;
    }

    // 3. Open/create destination file (write mode)
    fd2 = open(dest, O_CREAT | O_WRONLY | O_TRUNC, 0777);
    if (fd2 < 0) {
        cout << "Error opening destination file!" << endl;
        close(fd1);
        return 1;
    }

    // 4,5,6. Read and write in loop
    while ((bytesRead = read(fd1, buffer, 100)) > 0) {
        write(fd2, buffer, bytesRead);
        totalBytes += bytesRead;
    }

    // 7. Display total bytes copied
    cout << "Total bytes copied: " << totalBytes << endl;

    // 8. Close files
    close(fd1);
    close(fd2);

    return 0;
}