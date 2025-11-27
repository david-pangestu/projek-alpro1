#include <iostream>
using namespace std;

string pengecekan(int bilangan){
	string hasil;
		if (bilangan%2==0){
			return "Genap";
		} else {
			return "Ganjil";
		}
}

int main (){
	int bilangan;
	cout<<"=====PENGECEKAN GANJIL/GENAP BILANGAN=====\n";
	cout<<"masukan  bilangan : ";cin>>bilangan;
	cout<<"hasilnya pengecekan bilangan "<<bilangan<<" adalah : "<<pengecekan(bilangan)<<endl;
    return 0;
}
