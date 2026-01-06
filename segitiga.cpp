#include <iostream>
using namespace std;

int main() {
    int baris = 4;

    for (int i = 1; i <= baris; i++) {
        int stars = 2 * i - 1;  

 
        for (int j = 1; j <= baris - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

