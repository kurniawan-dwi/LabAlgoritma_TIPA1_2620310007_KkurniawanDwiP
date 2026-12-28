#include <iostream>
using namespace std;

int faktorial(int x);

int main(){
    int angka;
    cout <<"Masukan angka : ";
    cin >> angka;
    int hasil = faktorial(angka);
    cout <<"Faktorial adalah : "<<hasil<<endl;
}

int faktorial(int x){
    int faktor=1;
    for(int i=x;i>=1;i--){
        faktor *= x;
    }
    return faktor;
}