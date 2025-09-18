#include <iostream>
using namespace std;

char a;
int main() {
    cout<<"Enter your language: ";
    cin >> a;
    switch (a) {
        case 'u': cout << "Salom"; break;
        case 'e': cout << "Hello"; break;
        case 'r': cout << "Privet"; break;
        case 'g': cout << "Hallo"; break;
            default: cout << "I don't know this language:("; break;
    }

    return 0;
}