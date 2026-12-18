// FILE: login.cpp
// Tugas: Mencari rekening dan memeriksa PIN

// Fungsi untuk mencari posisi rekening di array
// Mengembalikan indeks jika ketemu, -1 jika tidak ketemu
int cariRekening(string noRekening) {
    for (int i = 0; i < MAKS_NASABAH; i++) {
        if (rekening[i] == noRekening) {
            return i;   // ketemu, kembalikan posisi
        }
    }
    return -1;  // tidak ketemu
}

// Fungsi login
// Mengembalikan indeks nasabah jika berhasil, -1 jika gagal
int login() {
    string noRekening, pinMasuk;
    int kesempatan = 3;   // batas salah PIN

    cout << "\n========== LOGIN ==========" << endl;

    cout << "Nomor Rekening: ";
    cin >> noRekening;

    int indeks = cariRekening(noRekening);

    // Cek apakah rekening ada
    if (indeks == -1) {
        cout << "Rekening tidak ditemukan!" << endl;
        return -1;
    }

    // Cek PIN (maksimal 3 kali salah)
    while (kesempatan > 0) {
        cout << "Masukkan PIN: ";
        cin >> pinMasuk;

        if (pinMasuk == pin[indeks]) {
            cout << "\nLogin berhasil!" << endl;
            cout << "Selamat datang, " << nama[indeks] << endl;
            return indeks;   // berhasil, kembalikan indeks
        } else {
            kesempatan--;
            cout << "PIN salah! Sisa kesempatan: " << kesempatan << endl;
        }
    }

    cout << "Kesempatan habis. Login gagal." << endl;
    return -1;
}
