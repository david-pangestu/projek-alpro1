#include <iostream>
#include <string>
using namespace std;

void bangunDatar(int x);
void bangunRuang(int y);

int main () {
	string nama, nim;
	int pilih;
	cout << "---------------------------------\n";
	cout << "Nama : "; getline (cin, nama);
	cout << "NIM  : "; cin >> nim;
	cout << "---------------------------------\n";
	cout << "\nProgram Menghitung Luas Bangun Datar atau Volume Bangun Ruang.\n";
	cout << "Bangun Datar [1] atau Bangun Ruang [2] : "; cin >> pilih;
	
	switch(pilih) {
		case 1: {
			int pilih1;
			cout << "\nMengitung Luas Bangun Datar : \n";
			cout << "1. Persegi\n";
			cout << "2. Persegi Panjang\n";
			cout << "3. Segitiga\n";
			cout << "4. Lingkaran\n";
			cout << "5. Jajar Genjang\n";
			cout << "6. Belah Ketupat\n";
			cout << "7. Layang - Layang\n";
			cout << "8. Trapesium\n";
			cout << "Pilihan : "; cin >> pilih1;
			cout << endl;
			bangunDatar(pilih1);
			break;
		}
		
		case 2: {
			int pilih2;
			cout << "\nMengitung Volume Bangun Ruang : \n";
			cout << "1. Kubus\n";
			cout << "2. Balok\n";
			cout << "3. Tabung\n";
			cout << "4. Bola\n";
			cout << "5. Kerucut\n";
			cout << "6. Limas Segitiga\n";
			cout << "7. Limas Segiempat\n";
			cout << "8. Prisma Segitiga\n";
			cout << "Pilihan : "; cin >> pilih2;
			cout << endl;
			bangunRuang(pilih2);
			break;
		}
		
		default: {
			cout << "Pilihan Tidak Tersedia\n";
			break;
		}
	}
}

void bangunDatar(int x) {
	switch(x) {
		case 1: {
			int s, ls;
			cout << "Menghitung Luas Persegi\n";
			cout << "Masukkan Nilai Sisi = "; cin >> s;
			ls = s * s;
			cout << "Luas Persegi = " << ls;
			break;
		}
		case 2: {
			int p, l, ls;
			cout << "Menghitung Luas Persegi Panjang\n";
			cout << "Masukkan Nilai Panjang = "; cin >> p;
			cout << "Masukkan Nilai Lebar = "; cin >> l;
			ls = p * l;
			cout << "Luas Persegi Panjang = " << ls;
			break;
		}
		case 3: {
			int a, t;
			float ls;
			cout << "Menghitung Luas Segitiga\n";
			cout << "Masukkan Nilai Alas = "; cin >> a;
			cout << "Masukkan Nilai Tinggi = "; cin >> t;
			ls = 1.0 / 2.0 * a * t;
			cout << "Luas Segitiga = " << ls;
			break;
		}
		case 4: {
			int r;
			float ls, phi = 3.14;
			cout << "Mengitung Luas Lingkaran\n";
			cout << "Masukkan Nilai Jari-Jari = "; cin >> r;
			ls = phi * r * r;
			cout << "Luas Lingkaran = " << ls;
			break;
		}
		case 5: {
			int a, t, ls;
			cout << "Menghitung Luas Jajar Genjang\n";
			cout << "Masukkan Alas = "; cin >> a;
			cout << "Masukkan Tinggi = "; cin >> t;
			ls = a * t;
			cout << "Luas Jajar Genjang = " << ls;
			break;
		}
		case 6: {
			int d1, d2;
			float ls;
			cout << "Menghitung Luas Belah Ketupat\n";
			cout << "Masukkan Diameter 1 = "; cin >> d1;
			cout << "Masukkan Diameter 2 = "; cin >> d2;
			ls = 1.0 / 2.0 * d1 * d2;
			cout << "Luas Belah Ketupat = " << ls;
			break;
		}
		case 7: {
			int d1, d2; 
			float ls;
			cout << "Menghitung Luas Layang-layang\n";
			cout << "Masukkan Diameter 1 = "; cin >> d1;
			cout << "Masukkan Diameter 2 = "; cin >> d2;
			ls = 1.0 / 2.0 * d1 * d2;
			cout << "Luas Layang-layang = " << ls; 
			break;
		}
		case 8: {
			int a1, a2, t;
			float ls;
			cout << "Menghitung Luas Trapesium\n";
			cout << "Masukkan Nilai Alas 1 = "; cin >> a1;
			cout << "Masukkan Nilai Alas 2 = "; cin >> a2;
			cout << "Masukkan Nilai Tinggi = "; cin >> t;
			ls = 1.0 / 2.0 * (a1 + a2) * t;
			cout << "Luas Trapesium = " << ls;
			break;
		}
		default: {
			cout << "Pilihan Tidak Tersedia\n";
			break;
		}
	}	
		
}

void bangunRuang(int y) {
	switch(y) {
		case 1: {
			int s, v;
			cout << "Menghitung Volume Kubus\n";
			cout << "Masukkan Nilai Sisi = "; cin >> s;
			v = s * s * s;
			cout << "Volume Kubus = " << v;
			break;
		} 
		case 2: {
			int p, l, t, v;
			cout << "Menghitung Volume Balok\n";
			cout << "Masukkan Nilai Panjang = "; cin >> p;
			cout << "Masukkan Nilai Lebar = "; cin >> l;
			cout << "Masukkan Nilai Tinggi = "; cin >> t;
			v = p * l * t;
			cout << "Volume Balok = " << v;
		}
		case 3: {
			int r, t;
			float v, phi = 3.14;
			cout << "Menghitung Volume Tabung\n";
			cout << "Masukkan Nilai Jari-Jari = "; cin >> r;
			cout << "Masukkan Nilai Tinggi = "; cin >> t;
			v = phi * r * r * t;
			cout << "Volume Tabung = " << v;
			break;
		}
		case 4: {
			int r;
			float v, phi = 3.14;
			cout << "Menghitung Volume Bola\n";
			cout << "Masukkan Nilai Jari-Jari = "; cin >> r;
			v = 4.0 / 3.0 * phi * r * r * r;
			cout << "Volume Bola = " << v;
			break;
		}
		case 5: {
			int r, t;
			float v, phi = 3.14;
			cout << "Menghitung Volume Kerucut\n";
			cout << "Masukkan Nilai Jari-Jari = "; cin >> r;
			cout << "Masukkan Nilai Tinggi = "; cin >> t;
			v = 1.0 / 3.0 * phi * r * r * t;
			cout << "Volume Kerucut = " << v;
			break;
		}
		case 6: {
			int a, t_alas, t_limas;
			float ls, v;
			cout << "Menghitung Volume Limas Segitiga\n";
			cout << "Masukkan Nilai Alas = "; cin >> a;
			cout << "Masukkan Nilai Tinggi Segitiga = "; cin >> t_alas;
			cout << "Masukkan Nilai Tinggi Limas = "; cin >> t_limas;
			ls = 1.0 / 2.0 * a * t_alas;
			v = 1.0 / 3.0 * ls * t_limas;
			cout << "Volume Limas Segitiga = " << v;
			break;
		}
		case 7: {
			int p, l, t;
			float v;
			cout << "Menghitung Volume Limas Segiempat\n";
			cout << "Masukkan Nilai Panjang = "; cin >> p;
			cout << "Masukkan Nilai Lebar   = "; cin >> l;
			cout << "Masukkan Nilai Tinggi  = "; cin >> t;
			v = 1.0 / 3.0 * p * l * t;
			cout << "Volume Limas Segiempat = " << v;
			break;
		}
		case 8: {
			int a, t_alas, t_prisma;
			float v, ls;
			cout << "Menghitung Volume Prisma Segitiga\n";
			cout << "Masukkan Nilai Alas = "; cin >> a;
			cout << "Masukkan Nilai Tinggi Segitiga = "; cin >> t_alas;
			cout << "Masukkan Nilai Tinggi Prisma = "; cin >> t_prisma;
			ls = 1.0 / 2.0 * a * t_alas;
			v = ls * t_prisma;
			cout << "Volume Prisma Segitiga = " << v;
			break;
		}
		default: {
			cout << "Pilihan Tidak Tersedia\n";
			break;
		}
	}
}
