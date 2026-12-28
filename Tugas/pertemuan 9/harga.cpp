#include <iostream>
#include <string>

using namespace std;

int main() {
    // Kategori (kode & nama jenis) dan harga disimpan langsung di dalam program
    string kodeMenu[3]  = {"D", "P", "S"};
    string kategori[3]  = {"Dada", "Paha", "Sayap"};
    int hargaMenu[3]    = {2500, 2000, 1500};

    string banyakJenisInput;
    cout << "=========================================\n";
    cout << "          GEROBAK FRIED CHICKEN          \n";
    cout << "=========================================\n";
    cout << "Kode   Kategori        Harga\n";
    cout << "-----------------------------------------\n";
    for (int i = 0; i < 3; i++) {
        cout << kodeMenu[i] << "      " << kategori[i]
             << "\t\tRp. " << hargaMenu[i] << "\n";
    }
    cout << "=========================================\n\n";

    cout << "Banyak Jenis : ";
    cin >> banyakJenisInput;
    int banyakJenis = stoi(banyakJenisInput);

    string itemKategori[50];
    int itemHarga[50];
    int itemJumlah[50];
    long itemSubtotal[50];
    long jumlahBayar = 0;

    for (int i = 0; i < banyakJenis; i++) {
        string kodeInput, banyakInput;
        cout << "\nJenis Ke - " << (i + 1) << "\n";
        cout << "Pilih Kode [D/P/S] : ";
        cin >> kodeInput;
        cout << "Banyak Potong      : ";
        cin >> banyakInput;

        int qty = stoi(banyakInput);
        string namaDipilih = "Tidak Diketahui";
        int hargaDipilih = 0;

        if (kodeInput == "D" || kodeInput == "d") {
            namaDipilih = kategori[0];
            hargaDipilih = hargaMenu[0];
        } else if (kodeInput == "P" || kodeInput == "p") {
            namaDipilih = kategori[1];
            hargaDipilih = hargaMenu[1];
        } else if (kodeInput == "S" || kodeInput == "s") {
            namaDipilih = kategori[2];
            hargaDipilih = hargaMenu[2];
        } else {
            qty = 0;
        }

        long subtotal = static_cast<long>(hargaDipilih) * qty;
        itemKategori[i] = namaDipilih;
        itemHarga[i] = hargaDipilih;
        itemJumlah[i] = qty;
        itemSubtotal[i] = subtotal;
        jumlahBayar += subtotal;
    }

    double pajak = jumlahBayar * 0.10;
    double totalBayar = jumlahBayar + pajak;

    cout << "\n================ STRUK KASIR ================\n";
    cout << "No  Kategori     Harga     Qty   Subtotal\n";
    cout << "---------------------------------------------\n";
    for (int i = 0; i < banyakJenis; i++) {
        cout << (i + 1) << "   " << itemKategori[i]
             << "\t\tRp." << itemHarga[i]
             << "   " << itemJumlah[i]
             << "     Rp." << itemSubtotal[i] << "\n";
    }
    cout << "---------------------------------------------\n";
    cout << "Jumlah Bayar : Rp. " << jumlahBayar << "\n";
    cout << "Pajak 10%    : Rp. " << pajak << "\n";
    cout << "Total Bayar  : Rp. " << totalBayar << "\n";
    cout << "=============================================\n";

    return 0;
}