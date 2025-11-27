#include <iostream>
using namespace std;

void sapa(string nama) {
    cout << "Halo, " << nama << "!" << endl;
}

int main() {
    string namaUser;
    int jumlah;
    cout << "Masukkan Nama: "; cin >> namaUser;
    cout << "Mau disapa berapa kali? "; cin >> jumlah;

    if (jumlah <= 0) {
        cout << "Jumlah harus lebih dari 0." << endl;
    } else {
        for (int i = 0; i < jumlah; i++) {
            sapa(namaUser);
        }
    }
    return 0;
}
