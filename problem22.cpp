#include <iostream>
using namespace std;
#include <cstdlib>
string t;
int a = rand();
int main() {
    cout << "Guess if the number is even or odd: " << endl;
    cin >> t;
    if (a%2==0 and t == "even") {
        cout << "Correct!" << endl;
    }
    else if (a%2==0 and t == "odd") {
        cout << "Incorrect!" << endl;
    }
    else if (a%2!=0 and t == "even") {
        cout << "Incorrect!" << endl;
    }
    else if (a%2!=0 and t == "odd") {
        cout << "Correct!" << endl;
    }
    return 0;
}