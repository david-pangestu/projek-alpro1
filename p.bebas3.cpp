#include <iostream>
using namespace std;

float tambah(float bil1,float bil2){
	return bil1+bil2;
}

float kurang(float bil1,float bil2){
	return bil1-bil2;
}

float kali(float bil1,float bil2){
	return bil1*bil2;
}

float bagi(float bil1,float bil2){
	if(bil2==0){
		return 0;
	} else {
		return bil1/bil2;
	}
}

float pilihan(char pilih,float bil1,float bil2,bool &valid){
	valid = true;
	switch(pilih){
		case '+':
		return tambah(bil1,bil2);
		case '-':
		return kurang(bil1,bil2);
		case '*':
		return kali(bil1,bil2);
		case '/':
		if (bil2==0){
			valid=false;
			return 0;
		}
		return bagi(bil1,bil2);
		default :
		valid = false;
		return 0;
	}
}

int main (){
	float bil1,bil2;
	char pilih;
	bool valid = true;
	cout<<"masukan bilangan pertama : ";cin>>bil1;
	cout<<"masukan bilangan kedua   : ";cin>>bil2;
	cout<<"pilih operasi(+,-,*,/) : ";cin>>pilih;
	float hasil = pilihan(pilih,bil1,bil2,valid);
	if (!valid){
		if (pilih=='/'){
			cout<<"maaf pembagi tidak boleh 0.\n";
		} else {
			cout<<"maaf operator tidak ada.";
		}
	} else {
		cout<<"hasil operasi 2 bilangan tersebut adalah : "<<hasil<<endl;
	}
    return 0;
}
