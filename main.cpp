#include <iostream>
#include <string>
using namespace std;

// ==============================
// DATA GLOBAL (menggunakan Array)
// ==============================
const int MAKS_NASABAH = 3;          // Jumlah akun yang tersedia
const int MAKS_RIWAYAT = 30;         // Batas maksimal riwayat transaksi

// Data nasabah (hardcode agar tidak perlu file)
string rekening[MAKS_NASABAH] = {"1001", "1002", "1003"};
string nama[MAKS_NASABAH]     = {"Andi", "Budi", "Citra"};
string pin[MAKS_NASABAH]      = {"1111", "2222", "3333"};
double saldo[MAKS_NASABAH]    = {500000, 750000, 300000};

// Data riwayat transaksi (menggunakan Array)
string riwayatJenis[MAKS_RIWAYAT];   // contoh: "TARIK", "SETOR", "TRANSFER"
double riwayatNominal[MAKS_RIWAYAT];
double riwayatSaldoAkhir[MAKS_RIWAYAT];
string riwayatRekening[MAKS_RIWAYAT]; // rekening yang melakukan transaksi
int jumlahRiwayat = 0;               // berapa banyak transaksi yang sudah tercatat

// ==============================
// DEKLARASI FUNGSI
// ==============================
int cariRekening(string noRekening);
int login();
void menuUtama();
void menuNasabah(int indeks);
void cekSaldo(int indeks);
void setorTunai(int indeks);
void tarikTunai(int indeks);
void transfer(int indeks);
void lihatRiwayat(int indeks);
void tambahRiwayat(string noRek, string jenis, double nominal, double saldoAkhir);

// Menggabungkan file-file modul
#include "login.cpp"
#include "menu.cpp"
#include "transaksi.cpp"
#include "transfer.cpp"
#include "riwayat.cpp"

// ==============================
// FUNGSI UTAMA
// ==============================
int main() {
    cout << "====================================" << endl;
    cout << "     SELAMAT DATANG DI ATM BANK    " << endl;
    cout << "====================================" << endl;

    menuUtama();

    cout << "\nTerima kasih telah menggunakan ATM." << endl;
    return 0;
}
