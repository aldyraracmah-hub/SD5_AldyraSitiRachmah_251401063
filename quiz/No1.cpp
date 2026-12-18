#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah data : ";
    cin >> n;

    // Cek dulu: ukuran array harus lebih dari 0
    if (n <= 0) {
        cout << "Jumlah data harus lebih dari 0!" << endl;
        return 1;
    }

    int* arr = new int[n];   // buat array dinamis berukuran n

    // simulasi masalah versi asli 
    const int BATAS_ASLI = 5;   // angka tetap yg dipakai kode asli
    cout << "\n[Simulasi versi asli: loop i < " << BATAS_ASLI << "]" << endl;
    if (BATAS_ASLI > n) {
        cout << "BAHAYA! Array hanya punya " << n << " slot (arr[0] sampai arr[" << n - 1 << "])." << endl;
        cout << "Loop akan menulis ke arr[" << n << "] sampai arr[" << BATAS_ASLI - 1 << "]"
        << " -> " << (BATAS_ASLI - n) << " slot DI LUAR BATAS (buffer overflow)." << endl;
    } else if (BATAS_ASLI < n) {
        cout << "Tidak crash, tapi hanya " << BATAS_ASLI << " dari " << n << " data yang diisi." << endl;
        cout << "arr[" << BATAS_ASLI << "] sampai arr[" << n - 1 << "] tidak terisi (isinya sampah)." << endl;
    } else {
        cout << "Kebetulan n sama dengan 5, jadi aman." << endl;
    }

    // versi yg benar
    cout << "\n[Versi yang benar: loop i < n]" << endl;
    cout << "Imputasi data\n";
    for (int i = 0; i < n; i++) {          // pakai n, bukan 5
        cout << "Data ke-" << i + 1 << " : ";
        cin >> arr[i];
    }
 
    cout << "Output data\n";
    for (int i = 0; i < n; i++) {          // pakai n, bukan 5
        cout << "Output Data ke-" << i + 1 << " : " << arr[i] << endl;
    }
 
    delete[] arr;   // jangan lupa bebaskan memori
    return 0;
}
 