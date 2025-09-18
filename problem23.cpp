#include <iostream>
using namespace std;
#include <cstdlib>
string t;

int main() {
    string ranks[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};
    string suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};
    srand (time(NULL));
    int rankI = rand() % 13;
    int suitI = rand() % 4;
    cout << "You picked " << ranks[rankI] << " of " << suits[suitI] << endl;
    return 0;
}