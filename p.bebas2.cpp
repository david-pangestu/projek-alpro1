#include <iostream>
using namespace std;

bool cekPin(int pinMasuk) {
    if (pinMasuk == 1234) {
        return true; 
    } else {
        return false; 
    }
}

int main() {
    int pin;
    bool berhasil = false; 

    cout << "Silakan Masukkan PIN (4 digit)" << endl;

    while (berhasil == false) {
        cout << "PIN: "; cin >> pin;
        berhasil = cekPin(pin);

        if (berhasil == false) {
            cout << "Salah! Coba lagi.\n";
        }
    }

    cout << "Login Berhasil!" << endl;
    return 0;
}
