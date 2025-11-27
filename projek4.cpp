#include <iostream>
using namespace std;

void konversi(int awal_mm, int &km, int &m, int &cm, int &sisa_mm);
int main() {
	int bilangan, km, m, cm, sisa_mm;
	
	cout << "Bilangan (dalam mm) = "; cin >> bilangan;
	
	konversi(bilangan, km, m, cm, sisa_mm);
	
	cout << "Hasil Konversi = " << km << " km, "; 
	cout << m << " m, ";
	cout << cm << " cm, "; 
	cout << sisa_mm << " mm. ";
	return 0;
}

void konversi(int awal_mm, int &km, int &m, int &cm, int &sisa_mm) {
	km = awal_mm / 1000000;
	awal_mm = awal_mm % 1000000;
	
	m = awal_mm / 1000;
	awal_mm = awal_mm % 1000;
	
	cm = awal_mm / 10;
	sisa_mm = awal_mm % 10;
}
