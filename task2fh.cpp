#include <iostream>
#include <fcntl.h>    // for open()
#include <unistd.h>   // for read(), write(), close()

using namespace std;

int main() {
    int fd, n;
    char filename[100];
    char buffer[200];

    // 1. Ask the user for a file name
    cout << "Enter file name: ";
    cin >> filename;

    // 2. Open the file in append mode
    fd = open(filename, O_WRONLY | O_APPEND);
    if (fd < 0) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    // 3. Read input from user (keyboard)
    cout << "Enter text to append: ";
    cin.ignore(); // clear newline
    n = read(0, buffer, 200);

    // 4. Write text to file
    write(fd, buffer, n);

    // 5. Close the file
    close(fd);

    cout << "Data appended successfully." << endl;

    return 0;
}