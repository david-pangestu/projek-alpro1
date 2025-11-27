#include <iostream>
using namespace std;

void banyakPecahan(long uang , long pecahan[]){
	long sisa = uang;
	for (int i=0;i<9;i++){
	long jumlah = sisa/pecahan[i];
	cout<<jumlah<<" lembar  "<<pecahan[i]<<endl;
	sisa = sisa%pecahan[i];
	}
	if(sisa>0){
		cout<<"maaf jumlah sisa yang tidak bisa di convert adalah : "<<sisa<<endl;
	}
}

int main (){
	long uang;
	long pecahan[9]={50000,20000,10000,5000,2000,1000,500,200,100};
	do{
	cout<<"jumlah uang kembali adalah : Rp ";cin>>uang;
	if(uang<=0){
		cout<<"maaf masukan harus > 0"<<endl;
	}
}while(uang<=0);
	cout<<"pecahan uang kembali : \n";
	banyakPecahan(uang,pecahan);
    return 0;
}
