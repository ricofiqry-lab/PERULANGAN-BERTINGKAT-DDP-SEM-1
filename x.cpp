#include <iostream>
using namespace std;

int main() {

    // Bagian atas
    for (int i = 1; i <= 4; i++) {
        cout << i << "\t\t" << i << endl;   // angka kiri dan kanan dipisah tab
    }

    // Baris tengah
    cout << "\t5" << endl;   // angka 5 berada di tengah

    // Bagian bawah
    for (int i = 4; i >= 1; i--) {
        cout << i << "\t\t" << i << endl;
    }

    return 0;
}

