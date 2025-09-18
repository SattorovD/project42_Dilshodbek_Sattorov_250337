#include <iostream>
using namespace std;

int a;
int main() {
    cout<<"Enter your grade: ";
    cin >> a;
    switch (a) {
        case 90 ... 100: cout << "A"; break;
        case 80 ... 89: cout << "B"; break;
        case 70 ... 79: cout << "C"; break;
        case 60 ... 69: cout << "D"; break;
        case 0 ... 59: cout << "F"; break;
    }

    return 0;
}