#include <iostream>
using namespace std;

int main (){
    int nilai[10];
	int max;
	int banyakOrang=0;

    for (int i=0 ; i<10 ; i++){
        cout<<"masukan nilai ke-"<<i+1<<" : ";
        cin>>nilai[i];
    }
    
    max = nilai[0];
    
    for (int i = 0 ; i<10 ; i++){
        if (nilai[i] > max) {
            max = nilai[i];
        }
	}
    for (int i = 0 ; i<10 ; i++){
        if (nilai[i] == max) {
            banyakOrang++;
		}
	}
    cout<<"\nnilai maksimal adalah : "<<max<<endl;
    cout<<"banyak orang yang mendapat nilai tinggi adalah : "<<banyakOrang<<" orang";
    return 0;
}
