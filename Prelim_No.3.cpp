#include <iostream>
using namespace std;


int* randArray(int n) {
    int* arr = new int[n]; 
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100; 
    }
    return arr;
}

int main() {
    
    int* myArray = randArray(100);

    
    cout << "Odd index elements:" << endl;
    for (int i = 1; i < 100; i += 2) {
        cout << "Index " << i << ": " << myArray[i] << endl;
    }

    
    cout << "\nElements with index multiple of 3 or 5:" << endl;
    for (int i = 0; i < 100; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            cout << "Index " << i << ": " << myArray[i] << endl;
        }
    }

    
    cout << "\nAll array values:" << endl;
    for (int i = 0; i < 100; i++) {
        cout << myArray[i] << endl;
    }

    
    delete[] myArray;

    return 0;
}