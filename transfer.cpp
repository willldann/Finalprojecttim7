// FILE: transfer.cpp
// Tugas: Memindahkan saldo ke rekening lain

void transfer(int indeks) {
    string rekTujuan;
    double nominal;

    cout << "\n=== TRANSFER ===" << endl;
    cout << "Nomor rekening tujuan: ";
    cin >> rekTujuan;

    // Cari rekening tujuan
    int tujuan = cariRekening(rekTujuan);

    // Validasi rekening tujuan
    if (tujuan == -1) {
        cout << "Rekening tujuan tidak ditemukan!" << endl;
        return;
    }

    if (tujuan == indeks) {
        cout << "Tidak bisa transfer ke rekening sendiri!" << endl;
        return;
    }

    cout << "Nama penerima : " << nama[tujuan] << endl;
    cout << "Nominal transfer: Rp";
    cin >> nominal;

    // Validasi nominal
    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0!" << endl;
    } else if (nominal > saldo[indeks]) {
        cout << "Saldo tidak mencukupi!" << endl;
    } else {
        // Proses transfer
        saldo[indeks] = saldo[indeks] - nominal;     // saldo pengirim berkurang
        saldo[tujuan] = saldo[tujuan] + nominal;     // saldo penerima bertambah

        // Catat riwayat untuk pengirim
        tambahRiwayat(rekening[indeks], "TRANSFER KELUAR", nominal, saldo[indeks]);

        // Catat riwayat untuk penerima
        tambahRiwayat(rekening[tujuan], "TRANSFER MASUK", nominal, saldo[tujuan]);

        cout << "Transfer berhasil!" << endl;
        cout << "Sisa saldo Anda: Rp" << saldo[indeks] << endl;
    }
}
