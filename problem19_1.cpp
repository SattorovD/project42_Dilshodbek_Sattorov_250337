#include <iostream>
using namespace std;

int a;
int main() {
    cout<<"Enter the weight of the package: ";
    cin >> a;
    if ( 0<a and a<=1) {
        cout<< 3500;
    }
    else if ( 1<=a and a<=3 ) {
        cout<< 5500;
    }
    else if ( 3<a and a<=10 ) {
        cout<< 8500;
    }
    else if ( 10<a and a<=20 ) {
        cout<< 10500;
    }
    else {
        cout<< "The package cannot be shipped.";
    }

    return 0;
}