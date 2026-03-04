/*    **Input:** n = 4
**Output:**
      A
    B A B
  C B A B C
D C B A B C D    */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n : ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        // Print spaces
        for (int s = 1; s <= (n - i) * 2; s++) {
            cout << " ";
        }

        // Print alphabets
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << char(64 + j) << " ";
        }
        cout << endl;
    }

    return 0;
}

