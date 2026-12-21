#include<iostream>
using namespace std;

void tambah (int m, int n);

int main()
{
    int a, b;
    a = 5;
    b = 9;
    
    cout << "Nilai Sebelum fungsi digunakan";
    cout << "\na = "<< a<<" b = "<<b;
    tambah(a,b);
    cout << "\nNilai Setelah fungsi digunakan";
    cout << "\na = "<<a<<" b = "<<b;

}

void tambah  (int m, int n)
{
    m = m+5;
    n = n+7;
    cout << "\nNilai di dalam fungsi tambah()";
    cout << "\nm = "<< m<<" n = "<<n;
    cout << endl;
}