// FILE: riwayat.cpp
// Tugas: Menyimpan dan menampilkan riwayat transaksi menggunakan Array

// Menambah data transaksi ke array riwayat
void tambahRiwayat(string noRek, string jenis, double nominal, double saldoAkhir) {
    // Cek apakah masih ada ruang di array
    if (jumlahRiwayat < MAKS_RIWAYAT) {
        riwayatRekening[jumlahRiwayat] = noRek;
        riwayatJenis[jumlahRiwayat]    = jenis;
        riwayatNominal[jumlahRiwayat]  = nominal;
        riwayatSaldoAkhir[jumlahRiwayat] = saldoAkhir;
        jumlahRiwayat++;   // naikkan penghitung
    } else {
        cout << "Riwayat sudah penuh, tidak bisa menambah lagi." << endl;
    }
}

// Menampilkan riwayat transaksi milik nasabah tertentu
void lihatRiwayat(int indeks) {
    cout << "\n=== RIWAYAT TRANSAKSI ===" << endl;
    cout << "Rekening: " << rekening[indeks] << " (" << nama[indeks] << ")" << endl;
    cout << "----------------------------------------" << endl;

    int ditemukan = 0;

    // Perulangan untuk mencari semua transaksi milik rekening ini
    for (int i = 0; i < jumlahRiwayat; i++) {
        if (riwayatRekening[i] == rekening[indeks]) {
            cout << (ditemukan + 1) << ". " << riwayatJenis[i]
                 << " | Rp" << riwayatNominal[i]
                 << " | Saldo akhir: Rp" << riwayatSaldoAkhir[i] << endl;
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        cout << "Belum ada transaksi." << endl;
    }
}
