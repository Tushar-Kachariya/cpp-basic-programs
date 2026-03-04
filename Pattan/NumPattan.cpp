#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "ENTER NUMBER : ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        // print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        // print stars (2*i - 1 gives 1, 3, 5, 7...)
        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

