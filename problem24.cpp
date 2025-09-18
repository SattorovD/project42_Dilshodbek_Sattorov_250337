#include <iostream>
using namespace std;
#include <cstdlib>


int main() {
    int a = rand() % 90 + 10;
    int b;
    cout << "Enter a number: ";
    cin >> b;
    if (a == b) {
        cout << "Accuracy 100%" << endl;
    }
    else {
        int b1 = b/10;
        int b2 = b%10;
        int a1 = b/10;
        int a2 = b%10;
        if (b1 == a1 || b1 == a2 || b2 == a1 || b2 == a2) {
            cout << "Accuracy 50%" << endl;
        }
        else {
            cout << "Accuracy 0%" << endl;
        }
    }
    return 0;
}