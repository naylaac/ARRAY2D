#include <iostream>
using namespace std;

int main() {
    int baris=5, kolom=4;
    int kursi[5][4] = {0}; 

    //semua kursi
    cout << "Kursi bioskop (Kosong/Penuh)\n";
    for (int i=0; i<baris; i++) {
        for (int j=0; j<kolom; j++) {
            cout << "Kosong ";
        }
        cout << endl;
    }

    //masukkan jumlah kursi
    int jumlah;
    cout << "\nBerapa kursi yang ingin dipesan? ";
    cin >> jumlah;

    //masukkan indeks kursi sesuai pesenan
    for (int k=0; k<jumlah; k++) {
        int brs, klm;
        cout << "Pilih kursi ke-" << k+1 << " (baris kolom): ";
        cin >> brs >> klm;
        kursi[brs][klm] = 1;
    }

    //kursi setelah dipesan dan diperbarui
    cout << "\nKursi setelah dipilih:\n";
    for (int i=0; i<baris; i++) {
        for (int j=0; j<kolom; j++) {
            if (kursi[i][j] == 0)
                cout << "Kosong ";
            else
                cout << "Penuh  ";
        }
        cout << endl;
    }
    return 0;
}