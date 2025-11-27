#include <iostream>
using namespace std;

int umurTuan(int tahunLahir){
		int usia = 2025-tahunLahir;
		return usia;
}

int main(){
	int tahunLahir;
	cout<<"masukan tahun anda lahir : ";cin>>tahunLahir;
	int usia = umurTuan(tahunLahir);
	cout<<"usia anda saat ini adalah "<<usia<<endl;
	return 0;
}
