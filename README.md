
# ATM Sederhana C++

Program simulasi ATM sederhana menggunakan bahasa pemrograman C++.

## Fitur Program
- Login menggunakan nomor rekening dan PIN
- Cek saldo
- Setor tunai
- Tarik tunai
- Transfer antar rekening
- Riwayat transaksi
- Logout

## Konsep Pemrograman
Project ini menggunakan empat materi dasar C++:

1. **Percabangan** (if, else, switch)
2. **Perulangan** (for, while, do-while)
3. **Fungsi** (membagi program menjadi beberapa bagian)
4. **Array** (menyimpan data rekening, PIN, saldo, dan riwayat)

## Struktur File
```text
ATM_Sederhana_Final/
├── main.cpp
├── login.cpp
├── menu.cpp
├── transaksi.cpp
├── transfer.cpp
├── riwayat.cpp
├── README.md
├── CARA_MENJALANKAN.txt
└── PENJELASAN_KODE_ATM.pdf
```

## Akun Pengujian

| Nama | Rekening | PIN | Saldo |
|---|---|---|---|
| Budi | 1002 | 2222 | Rp750.000 |
| Citra | 1003 | 3333 | Rp300.000 |

## Cara Menjalankan

Compile program menggunakan terminal:

```bash
g++ main.cpp login.cpp menu.cpp transaksi.cpp transfer.cpp riwayat.cpp -o atm.exe
```

Jalankan program:

```bash
atm.exe
```

## Tujuan Project

Project ini dibuat sebagai media pembelajaran dasar pemrograman C++ dan penerapan percabangan, perulangan, fungsi, serta array.

## Catatan
Program ini merupakan simulasi ATM untuk keperluan pembelajaran, bukan sistem perbankan sungguhan.
