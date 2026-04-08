#include <iostream>
#include <unistd.h>
#include <stdlib.h> // exit() function is library mein hota hai

using namespace std;

int main() {
    cout << "Start Program" << endl;

    cout << "Ab hum exit(0) call karne lage hain..." << endl;

    // exit(0) matlab successful termination
    exit(0); 

    // Ye code kabhi execute nahi hoga
    cout << "------------------------------------------" << endl;
    cout << "Ye message kabhi print nahi hoga!" << endl;
    cout << "Kyunke program upar hi khatam ho chuka hai." << endl;
    cout << "------------------------------------------" << endl;

    return 0;
}