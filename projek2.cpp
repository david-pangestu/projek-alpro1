#include <iostream>
using namespace std;


string tukarTempat (string kalimat[3]){
	string hasil;
		hasil = kalimat[2] + " " + kalimat[1]+ " " + kalimat[0];
		return hasil; 
}

string awalan (string kalimat[3]){
	string awalan;
	awalan = kalimat[0] + " " + kalimat[1]+ " " + kalimat[2];
	return awalan;
	}

int main (){
	string kalimat[3];
	
	for (int i = 0 ; i<3 ; i++){
		cout<<"masukan kata ke-"<<i+1<<" : ";cin>>kalimat[i];
	}
	string awal = awalan(kalimat);
	cout<<"kalimat : "<<awal<<endl;
	string hasil = tukarTempat(kalimat);
	cout<<"hasilnya adalah : "<<hasil<<endl;

    return 0;
}
