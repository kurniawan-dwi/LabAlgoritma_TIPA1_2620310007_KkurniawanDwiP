#include <iostream>
#include <stdio.h>
using namespace std;

void tambah(int *c, int*d);

int main(){
    int a,b;
    a=4;
    b=6;
    //clsrc
    cout<<"nilai a sebelum pemanggilan fungsi :"<<a<<endl;
    cout<<"\na="<<a<<"b="<<b;
    tambah(&a,&b);
    cout<<"\nnilai setelah pemanggilan fungsi :";
    cout<<"\na="<<a<<"b="<<b;
    return 0;
}

void tambah(int *c, int *d){
    *c += 7;
    *d += 5;
    cout<<endl;
    cout<<"nilai di akhir fungsi tambah()";
    cout<<"\nc ="<<*c<<"d = "<<*d<<endl;
}