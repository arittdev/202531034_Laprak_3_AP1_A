#include <iostream>
using namespace std;

int main() {
    int pilihan, durasi, tarif = 0, total = 0;

    cout << "Pilih alat gym:\n";
    cout << "1. Dumbbell (Rp 5000 / 15 menit)\n";
    cout << "2. Treadmill (Rp 10000 / 15 menit)\n";
    cout << "3. Barbell (Rp 8000 / 15 menit)\n";
    cout << "4. Static Bike (Rp 7000 / 15 menit)\n";
    cout << "Masukkan pilihan (1-4): ";
    cin >> pilihan;

    cout << "Masukkan durasi pemakaian (menit): ";
    cin >> durasi;

    switch(pilihan) {
        case 1: tarif = 5000; break;
        case 2: tarif = 10000; break;
        case 3: tarif = 8000; break;
        case 4: tarif = 7000; break;
        default:
            cout << "Pilihan tidak valid.\n";
            return 0;
    }

    int interval = durasi / 15;

    for(int i = 0; i < interval; i++) {
        total += tarif;
    }

    cout << "Total biaya sewa: Rp " << total << endl;

    return 0;
}
