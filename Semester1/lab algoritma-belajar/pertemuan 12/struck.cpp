#include <iostream>
using namespace std;

void tampilkan(data_siswa siswa) {
    cout << "NIS   : " << siswa.nis << endl;
    cout << "Nama  : " << siswa.nama << endl;
    cout << "Nilai : " << siswa.nilai << endl;
}
struct data_siswa {
    int nis;
    string nama;
    float nilai;
};

int main() {
    data_siswa siswa1{109, "Azhar", 99.5};
    data_siswa siswa2{142, "King Satria", 101};

    tampilkan(siswa1);
    cout << endl;
    tampilkan(siswa2);

    return 0;
}