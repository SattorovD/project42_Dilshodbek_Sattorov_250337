#include <iostream>
using namespace std;

int a, sign;
int main() {
    cout<<"Enter a number: ";
    cin >> a;
    sign = (0<a)? 1 : ((a<0) ? 2 : 3);
    switch (sign) {
        case 1: cout << "Positive"; break;
        case 2: cout << "Negative"; break;
        case 3: cout << "It is zero"; break;
    }

    return 0;
}