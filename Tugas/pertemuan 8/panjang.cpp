#include<iostream>
#include<string.h>

using namespace std;

int main()
{
    char nama[70];
    cout << "Input nama: ";
    cin >> nama;
    int panjang = strlen(nama);

    cout << "panjang dari nama: " << panjang;

    return 0;

}