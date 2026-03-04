#include <iostream>
using namespace std;

int main() {
    int amount;
    cout << "Enter amount: ";
    cin >> amount;

    int notes500 = 0, notes100 = 0, notes50 = 0, notes20 = 0;
    int notes10 = 0, notes5 = 0, notes2 = 0, notes1 = 0;

    while (amount > 0) {
        switch (1) {   // switch always true to use cases
            case 1:
                if (amount >= 500) {
                    notes500 = amount / 500;
                    amount %= 500;
                    break;
                }
            case 2:
                if (amount >= 100) {
                    notes100 = amount / 100;
                    amount %= 100;
                    break;
                }
            case 3:
                if (amount >= 50) {
                    notes50 = amount / 50;
                    amount %= 50;
                    break;
                }
            case 4:
                if (amount >= 20) {
                    notes20 = amount / 20;
                    amount %= 20;
                    break;
                }
            case 5:
                if (amount >= 10) {
                    notes10 = amount / 10;
                    amount %= 10;
                    break;
                }
            case 6:
                if (amount >= 5) {
                    notes5 = amount / 5;
                    amount %= 5;
                    break;
                }
            case 7:
                if (amount >= 2) {
                    notes2 = amount / 2;
                    amount %= 2;
                    break;
                }
            case 8:
                if (amount >= 1) {
                    notes1 = amount / 1;
                    amount %= 1;
                    break;
                }
        }
    }

    // Output
    if (notes500 > 0) cout << "notes of 500 = " << notes500 << endl;
    if (notes10 > 0) cout << "notes of 10 = " << notes10 << endl;

    return 0;
}

