#include <iostream>
using namespace std;

int main()
{
    int matrix[3][3];
    int i, j;

    // Input nilai matriks
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Masukkan nilai matrix[" 
                 << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    // Menampilkan hasil matriks
    cout << "Hasil matrix:" << endl;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}