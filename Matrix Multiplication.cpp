#include <iostream>
#include <iomanip>

using namespace std;

// Fungsi perkalian matriks sesuai logika pada gambar
void mult(int *a, int *b, int *res, int size, int rows, int cols) {
    for (int k = 0; k < rows; k++) {          // Loop baris matriks A
        for (int j = 0; j < cols; j++) {      // Loop kolom matriks B
            int ret = 0;
            for (int x = 0; x < size; x++) {  // Loop ukuran dimensi yang sama
                // Rumus akses indeks 1D: baris * lebar + kolom
                ret += a[x + k * size] * b[j + x * cols];
            }
            res[j + k * cols] = ret;
        }
    }
}

int main() {
    // Matriks A (2x3): size = 3 (kolom A), rows = 2 (baris A)
    int rowsA = 2, size = 3;
    int a[] = {
        1, 2, 3,
        4, 5, 6
    };

    // Matriks B (3x2): cols = 2 (kolom B)
    int colsB = 2;
    int b[] = {
        7, 8,
        9, 10,
        11, 12
    };

    // Matriks Hasil (2x2)
    int res[4]; 

    // Memanggil fungsi perkalian
    mult(a, b, res, size, rowsA, colsB);

    // Menampilkan hasil
    cout << "Hasil Perkalian Matriks (2x2):" << endl;
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            cout << setw(5) << res[j + i * colsB] << " ";
        }
        cout << endl;
    }

    return 0;
}
