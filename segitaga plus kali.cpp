#include <iostream>
using namespace std;

int main() {
    int rows = 4;                 // Total baris
    int max_symbols = 7;          // Baris terakhir punya 7 simbol

    for (int i = 1; i <= rows; i++) {

        int symbols = 2 * i - 1;                    // Jumlah simbol 1,3,5,7
        int leading_spaces = rows - i;              // Spasi sebelum simbol

        // Cetak spasi di depan
        for (int s = 0; s < leading_spaces; s++) {
            cout << " ";
        }

        // Cetak simbol dengan spasi antar simbol
        for (int j = 0; j < symbols; j++) {

            // Baris terakhir ? semua '*'
            if (i == rows) {
                cout << "*";
            }
            // Simbol pertama dan terakhir ? '*'
            else if (j == 0 || j == symbols - 1) {
                cout << "*";
            }
            // Bagian tengah ? '+'
            else {
                cout << "+";
            }

            // Spasi antar simbol
            if (j < symbols - 1) cout << " ";
        }

        cout << endl;
    }

    return 0;
}

