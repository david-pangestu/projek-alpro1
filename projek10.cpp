#include <iostream>
#include <iomanip>
using namespace std;

int pilihWarna;
void notasiWarna(int x);
void sifatWarna(int x);
void tampilPerpaduan(char tipe);
int cekPilihan(int n);

int main() {
	string nama, nim;
	char pilihPerpaduan;
	cout << "--------------------------------------------------------------------------------\n";
	cout << left << setw(10) << " " << "Nama : "; getline (cin, nama);
	cout << left << setw(10) << " " << "NIM  : "; cin >> nim;
	cout << "--------------------------------------------------------------------------------\n";
	
	cout << "\nProgram Menentukan Notasi, Sifat Warna, dan Perpaduan Warna Harmonis\n";
	cout << "Warna-Warna:\n";
	cout << left << setw(18) << "1. Orange";
	cout << setw(16) << "2. Red-Orange";
	cout << "3. Red\n";
	cout << left << setw(18) << "4. Red-Violet";
	cout << setw(16) << "5. Violet";
	cout << "6. Blue-Violet\n";
	cout << left << setw(18) << "7. Blue";
	cout << setw(16) << "8. Blue-Green";
	cout << "9. Green\n";
	cout << left << setw(18) << "10. Yellow-Green";
	cout << setw(16) << "11. Yellow";
	cout  << "12. Yellow-Orange\n";
	
	cout << "\nPilihan Warna Nomor: "; cin >> pilihWarna;
	
	cout << "\nNotasi Warna : ";
	notasiWarna(pilihWarna);
	cout << "Sifat Warna  : ";
	sifatWarna(pilihWarna);
	 
	cout << "\nPerpaduan Warna Harmonis\n";
	cout << "a. Perpaduan Warna Analogous\n"; 
	cout << "b. Perpaduan Warna Complementary\n"; 
	cout << "c. Perpaduan Warna Split Complementary\n"; 
	cout << "d. Perpaduan Warna Triadic Complementary\n"; 
	cout << "e. Perpaduan Warna Tetrad Complementary\n"; 
	cout << "Pilihan : "; cin >> pilihPerpaduan;
	
	cout << "\nPerpaduan Warna ";
	tampilPerpaduan(pilihPerpaduan);
}

int cekPilihan(int n) {
	while (n > 12) {
		n = n - 12;
	} 
	
	while (n < 1) {
		n = n + 12;
	}
	return n;
}

void notasiWarna(int x) {
	if (x == 3 || x == 7 || x == 11) {
		cout << "Primer\n";
	} else if (x == 1 || x == 5 || x == 9) {
		cout << "Sekunder\n";
	} else if (x == 2 || x == 4 || x == 6 || x == 8 || x == 10 || x == 12) {
		cout << "Tersier\n";
	}
}

void sifatWarna(int x) {
	if (x >= 1 && x <= 6) {
		cout << "Hangat\n";
	} else if (x >= 7 && x <= 12) {
		cout << "Sejuk\n";
	} 
}

void tampilPerpaduan(char tipe) {
    switch(tipe) {
        case 'a':
            cout << "Analogous dengan warna nomor : \n";
            cout << cekPilihan(pilihWarna + 1) << "," << cekPilihan(pilihWarna + 2) << " atau "
                 << cekPilihan(pilihWarna - 2) << "," << cekPilihan(pilihWarna - 1) << " atau "
                 << cekPilihan(pilihWarna + 1) << "," << cekPilihan(pilihWarna - 1);
            break;
            
        case 'b':
            cout << "Complementary dengan warna nomor : \n";
            cout << cekPilihan(pilihWarna + 6);
            break;
            
        case 'c':
            cout << "Split Complementary dengan warna nomor : \n";
            cout << cekPilihan(pilihWarna + 5) << "," << cekPilihan(pilihWarna - 5);
            break;
            
        case 'd':
            cout << "Triadic Complementary dengan warna nomor : \n";
            cout << cekPilihan(pilihWarna + 4) << "," << cekPilihan(pilihWarna - 4);
            break;
            
        case 'e':
            cout << "Tetrad Complementary dengan warna nomor : \n";
            cout << cekPilihan(pilihWarna + 3) << "," 
                 << cekPilihan(pilihWarna + 6) << "," 
                 << cekPilihan(pilihWarna + 9);
            break;
            
        default:
            cout << "Pilihan tidak valid.\n";
    }
}
