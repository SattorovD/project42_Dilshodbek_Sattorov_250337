#include <iostream>
using namespace std;

int a;
int main() {
    cin >> a;
    switch (a) {
        case 1: cout << "In January there is:\n- New Year, 1 January"; break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11: cout << "In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change." << endl; break;
        case 3: cout << "In March there is:\n- International Women's Day, 8 March\n- Navruz, 21 March"; break;
        case 5: cout << "In May there is:\n- Victory Day, 9 May" << endl; break;
        case 9: cout << "In September there is:\n- Independence Day, 1 September" << endl; break;
        case 10: cout << "In October there is:\n- Teacher's Day, 1 October"; break;
        case 12: cout << "In December there is:\n- Constitution Day, 8 December" << endl; break;
    }
    return 0;
}