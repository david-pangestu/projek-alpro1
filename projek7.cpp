#include <iostream>
using namespace std;

void konversiTerbilang(int x);

int main() {
	int angka;
	cout << "Masukkan angka: "; cin >> angka;
	cout << "Terbilang : "; 
	konversiTerbilang(angka);
	
	return 0;
}

void konversiTerbilang(int x) {
	string kata[] = {"", "Satu", "Dua", "Tiga", "Empat", "Lima", "Enam", "Tujuh", "Delapan", "Sembilan", "Sepuluh", "Sebelas"};
	
	if (x <= 11) {
		cout << kata[x];
	} else if (x < 20) {
		cout << kata[x % 10] << " Belas";
	} else {
		cout << kata[x / 10] << " Puluh ";
		
		if (x % 10 != 0) {
			cout << kata[x % 10];
		}
	}
}

