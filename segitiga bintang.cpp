#include <iostream>
using namespace std;

int main() {
    int baris = 4;                      
    int max_stars = 2 * baris - 1;       

    for (int i = 1; i <= baris; i++) {
        int stars = 2 * i - 1;                
        int spaces = (max_stars - stars) / 2;  

        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }

        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

