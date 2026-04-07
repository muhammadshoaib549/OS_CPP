#include <iostream>
#include <vector>
using namespace std;

int main()

{
    // this is for Storing the Size of the Array
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    // this is for Storing the Elements of the Array
    vector<int> arr(size);
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    // this is for the DIsplaying the Elements of the Array
    cout << "The elements of the array are: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";

    }
    cout << endl;
    


}

