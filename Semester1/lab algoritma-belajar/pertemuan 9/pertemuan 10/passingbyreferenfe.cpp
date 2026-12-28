#include<stdio.h>
#include<iostream>
using namespace std;

void tambah(int *c, int *d);

int main()
{
    int a, b;
    a=4;
    b=6;
    //clscr();
    cout << "nilai a sebelum panggilan fungsi :" << a << endl;
    cout << "\na = " << a << " b=" << b;
    tambah(&a,&b);
    cout << "\nnilai a setelah panggilan fungsi : ";
    cout << "\na = "<< a << " b = " << b;
    return 0;
}

void tambah(int *c, int*d)
{
    *c += 7;
    *d += 5;
    cout << endl;
    cout << "nilai di akhir fungsi tanbah()";
    cout << "\nc c " << *c << " d = " << *d << endl;
}