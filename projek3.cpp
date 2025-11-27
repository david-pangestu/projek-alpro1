#include <iostream>
using namespace std;

void hitungData(int &jml, float &rt);

int main() {
    int totalAkhir;
    float rataRataAkhir;
    hitungData(totalAkhir, rataRataAkhir);
    
    cout << "=== Hasil Perhitungan Array ===" << endl;
    cout << "Jumlah Nilai : " << totalAkhir << endl;
    cout << "Rata-rata    : " << rataRataAkhir << endl;
    
    return 0;
}

void hitungData(int &jml, float &rt) {
    int A[] = {2, 5, 1, 2, 4, 6, 3, 2, 7, 1};
    int banyakData = 10; 
    int hitungOrang = 0; 
    jml = 0;             
    
    for (int i = 0; i < banyakData; i++) {
        if (A[i] < 5 || A[i] >= 7) {
            jml = jml + A[i];    
            hitungOrang = hitungOrang + 1; 
        }
    }
    
    if (hitungOrang > 0) {
        rt = (float)jml / hitungOrang;
    } else {
        rt = 0;
    }
}
