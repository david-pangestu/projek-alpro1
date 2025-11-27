#include <iostream>
using namespace std;

void konversi(int bilangan,int *jam,int *menit,int *detik){
	if(bilangan<0)bilangan=0;
	*jam = bilangan/3600;
	*menit = (bilangan%3600)/60;
	*detik = bilangan%60;
}

int main(){
	int bilangan;
	cout<<"masukan bilangan : ";cin>>bilangan;
	int jam,menit,detik;
	konversi(bilangan,&jam,&menit,&detik);
	cout<<jam<<" jam "<<menit<<" menit "<<detik<<" detik "<<endl;
	return 0;
}
