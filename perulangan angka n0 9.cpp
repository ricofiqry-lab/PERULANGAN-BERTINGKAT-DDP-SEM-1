#include <iostream>
using namespace std;

int main() {
    for (int i = 5; i >= 1; i--) {          // Mengatur baris
        for (int j = 5; j >= i; j--) {      // Mencetak angka menurun
            cout << j;
        }
        cout << endl;
    }

    return 0;
}

