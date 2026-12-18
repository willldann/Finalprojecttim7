// FILE: menu.cpp
// Tugas: Menampilkan menu utama dan menu setelah login

// Menu setelah nasabah berhasil login
void menuNasabah(int indeks) {
    int pilihan;

    do {
        cout << "\n========== MENU ATM ==========" << endl;
        cout << "1. Cek Saldo" << endl;
        cout << "2. Setor Tunai" << endl;
        cout << "3. Tarik Tunai" << endl;
        cout << "4. Transfer" << endl;
        cout << "5. Riwayat Transaksi" << endl;
        cout << "0. Logout" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        // Percabangan menggunakan switch
        switch (pilihan) {
            case 1:
                cekSaldo(indeks);
                break;
            case 2:
                setorTunai(indeks);
                break;
            case 3:
                tarikTunai(indeks);
                break;
            case 4:
                transfer(indeks);
                break;
            case 5:
                lihatRiwayat(indeks);
                break;
            case 0:
                cout << "Anda berhasil logout." << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 0);   // ulang terus sampai pilih 0
}

// Menu utama program
void menuUtama() {
    int pilihan;

    do {
        cout << "\n========== MENU UTAMA ==========" << endl;
        cout << "1. Login" << endl;
        cout << "0. Keluar Program" << endl;
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int indeks = login();
            if (indeks != -1) {
                menuNasabah(indeks);  // masuk ke menu ATM
            }
        } else if (pilihan == 0) {
            cout << "Program selesai." << endl;
        } else {
            cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 0);
}
