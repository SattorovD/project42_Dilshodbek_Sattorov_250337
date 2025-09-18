#include <iostream>
using namespace std;

int a;
int main() {
    cout<<"Enter the weight of the package: ";
    cin >> a;
    switch (a) {
        case 1: cout<< 3500; break;
        case 2 ... 3: cout<< 5500; break;
        case 4 ... 10: cout<< 8500; break;
        case 11 ... 20: cout<< 10500; break;
            default: cout<< "The package cannot be shipped."; break;
    }

    return 0;
}