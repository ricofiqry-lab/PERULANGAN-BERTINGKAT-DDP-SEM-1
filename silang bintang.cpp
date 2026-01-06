#include <iostream>
#include <cmath> // Diperlukan untuk fungsi std::abs

int main() {
    // Tentukan nilai angka tertinggi (puncak)
    int puncak = 5;
    
    // Total baris adalah (5 * 2) - 1 = 9
    int total_baris = (puncak * 2) - 1;

    // Perulangan luar: Mengontrol BARIS (i) dari 1 hingga 9
    for (int i = 1; i <= total_baris; ++i) {
        
        // 1. Menghitung nilai angka untuk baris saat ini (nilai_baris)
        // Rumus: puncak - |i - puncak| menghasilkan pola simetris (1, 2, 3, 4, 5, 4, 3, 2, 1)
        int nilai_baris = puncak - std::abs(i - puncak);
        
        // 2. Perulangan dalam: Mengontrol PENCETAKAN angka pada baris
        
        if (nilai_baris == puncak) {
            // Kasus khusus: Baris 5, hanya cetak angka sekali
            std::cout << nilai_baris;
        } else {
            // Baris lainnya: Gunakan perulangan bertingkat untuk mencetak angka dua kali
            for (int j = 0; j < 2; ++j) {
                std::cout << nilai_baris;
                // Tambahkan spasi setelah angka pertama
                if (j == 0) {
                    std::cout << " ";
                }
            }
        }
        
        // Pindah ke baris baru
        std::cout << "\n";
    }

    return 0;
}
