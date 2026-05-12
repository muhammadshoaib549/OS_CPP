#include <iostream>
using namespace std;

int main() {
    // This is the UNSUITABLE version mentioned in Q3
    // It causes an infinite loop because i moves away from 0
    /*
    for(int i = 10; i > 0; i++) {
        cout << i << " "; 
    }
    */
    
    cout << "Logic: i++ increases the value, so 'i > 0' remains true forever." << endl;
    return 0;
}