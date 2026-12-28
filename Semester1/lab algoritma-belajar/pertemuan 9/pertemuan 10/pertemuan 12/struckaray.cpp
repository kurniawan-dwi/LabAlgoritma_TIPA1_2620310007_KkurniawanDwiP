#include <iostream>
#include <vector>
using namespace std;

struct data_siswa {
    int nis;
    string nama;
    float nilai;
};

int main(){
    vector<data_siswa>siswa = {
        {109,"Azhar",99.5},
        {142,"King Satria",101}

    };
    
    for (int i=0; i < siswa.size(); i++ ){
        cout << "Data Siswa " << i + 1 << endl;
        cout << "Nis : " << siswa[i].nis << endl;
        cout << "Nama : " << siswa[i].nama << endl;
        cout << "Nilai : " << siswa[i].nilai << endl;
        cout << endl;
    };

    return 0;
}