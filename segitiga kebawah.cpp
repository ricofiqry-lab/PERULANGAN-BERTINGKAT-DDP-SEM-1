#include <iostream>

int main() {
    int size = 5; // Ukuran pola X (harus ganjil untuk simetri)

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            if (i == j || i + j == size - 1) {
                std::cout << "X";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
    return 0;
}n
