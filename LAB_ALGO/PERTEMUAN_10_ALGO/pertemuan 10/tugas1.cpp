#include<iostream>
using namespace std;

int hargasetelahpajak(int hargadasar)
{
    return hargadasar + (hargadasar * 10/100);
}

int main()
{
    int hargamawar = 10000;
    int hargafinalmawar = hargasetelahpajak(hargamawar);
    cout << "harga mawar 1 tangkai rp." << hargafinalmawar << endl;

    return 0;
}