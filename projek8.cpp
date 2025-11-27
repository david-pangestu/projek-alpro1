#include <iostream>
#include <iomanip>
using namespace std;

void inputNamaFinalis(string FinalisTim[]){
	for (int i=0;i<4;i++){
		cout<<"masukan finalis dari grup ke-"<<i+1<<": ";cin>>FinalisTim[i];
	}
	cout<<"input finlis tim succes "<<endl;
	system("pause");
}

void ViewFinalis(string FinalisTim[]){
	int i=0;
	while(i<4){
		cout<<"tim finalis dari grup ke-"<<i+1<<": "<<FinalisTim[i]<<endl;
		i++;
	}
	system("pause");
}

void menu(char &pilihan){
	system("cls");
	cout<<setw(20)<<"====Menu==="<<endl;
	cout<<"1.input finalis per grup \n";
	cout<<"2.melihat finalis per grup \n";
	cout<<"3.keluar \n";
	cout<<"masukan menu yang di pilih : ";cin>>pilihan;
}
	
int main(){
	string FinalisTim[4];
	char pilihan;
	do{
		menu(pilihan);
		switch(pilihan){
			case '1':
			inputNamaFinalis(FinalisTim);
			break;
			case'2':
			ViewFinalis(FinalisTim);
			break;
			case'3':
			cout<<"progam selesai.\n";
			break;
			default :
			cout<<"masukan lagi dari no 1 hingga no 3.\n";
			break;
		}
	}while(pilihan!='3');
	
	return 0;
}
