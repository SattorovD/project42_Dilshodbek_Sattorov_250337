#include <iostream>
using namespace std;

char a;
int main() {
    cin >> a;
    switch (a) {
        case 'g': cout << "Go"; break;
        case 'y': cout << "Get ready!"; break;
        case 'r': cout << "Stop"; break;
    }
    return 0;
}