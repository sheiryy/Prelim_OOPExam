#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    double* d_var;  
    double* d_array;

    
    d_var = new double;       
    d_array = new double[10];

    
    cout << "Enter a value for d_var: ";
    cin >> *d_var;
    cout << "You entered: " << *d_var << endl;

    
    for (int i = 0; i < 10; i++) {
        d_array[i] = 1.0;
    }

    
    cout << fixed << setprecision(1);

    
    cout << "Array values: ";
    for (int i = 0; i < 10; i++) {
        cout << d_array[i] << " ";
    }
    cout << endl;

    delete d_var;
    delete[] d_array;

    return 0;
}