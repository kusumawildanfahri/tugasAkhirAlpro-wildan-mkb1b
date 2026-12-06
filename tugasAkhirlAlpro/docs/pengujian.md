# Dokumentasi Pengujian — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

---

## Tabel Pengujian

| No | Skenario / Input | Hasil yang Diharapkan | Hasil Aktual | Status | Catatan |
|----|------------------|-----------------------|--------------|--------|---------|
| 1 | **Alur normal**: Pilih menu `1` untuk tambah beberapa data tagihan, lalu pilih menu `2` (tampil) dan menu `3` (rekap) | Data tampil sesuai input; rekap menampilkan jumlah tagihan, total semua, sudah dibayar, belum dibayar, termahal, dan paling mendesak | Sesuai | PASS | Alur utama berjalan normal |
| 2 | **Data kosong**: Saat program baru dibuka (`jumlah = 0`), pilih menu `2`, `3`, `4`, atau `5` | Muncul pesan `"Data masih kosong!"` | Sesuai | PASS | Validasi data kosong berjalan |
| 3 | **Pencarian ditemukan**: Setelah menambah data `Listrik`, pilih menu `5` dan masukkan `Listrik` | Menampilkan `Ketemu: Listrik | ...` | Sesuai | PASS | Linear Search menemukan data |
| 4 | **Pencarian tidak ditemukan**: Pilih menu `5`, masukkan nama yang tidak ada | Muncul pesan `"Tagihan tidak ditemukan."` | Sesuai | PASS | Kondisi tidak ketemu ditangani |
| 5 | **Sorting acak**: Tambah data dengan tanggal acak (misal `20`, `5`, `15`) → pilih menu `4` | Data tersusun menjadi urutan tanggal terkecil ke terbesar (`5`, `15`, `20`) | Sesuai | PASS | Bubble Sort mengurutkan dengan benar |
| 6 | **Validasi menu salah**: Masukkan angka `9` atau `0` saat memilih menu | Muncul pesan `"Pilihan salah!"` | Sesuai | PASS | Validasi pilihan menu bekerja |
| 7 | **Validasi nominal <= 0**: Saat tambah tagihan, masukkan uang `-5000` atau `0` | Program menolak dengan pesan `"Jumlah uang harus lebih dari 0!"` dan tidak menyimpan data | Sesuai | PASS | Validasi nilai negatif/nol berjalan |
| 8 | **Validasi tanggal di luar rentang**: Masukkan tanggal `35` atau `0` | Program menolak dengan pesan `"Tanggal harus 1 sampai 31!"` dan tidak menyimpan data | Sesuai | PASS | Validasi rentang tanggal benar |
| 9 | **Validasi status bayar salah**: Masukkan status `2` | Program menolak dengan pesan `"Status harus 0 atau 1!"` dan tidak menyimpan data | Sesuai | PASS | Validasi status 0/1 benar |
| 10 | **Validasi kapasitas penuh**: Tambah data hingga 20 slot penuh, lalu pilih menu `1` | Muncul `"Data penuh!"` | Sesuai | PASS | Batas kapasitas 20 dijaga |

---

## Catatan Pengujian

- Semua pengujian dilakukan menggunakan data simulasi/anonim.
- Pengujian dijalankan melalui terminal setelah kompilasi.
- Compiler yang digunakan: `gcc` 16.2.0 (MinGW-W64).
- Perintah kompilasi: `gcc -o tagihan src/main.c`
- Sistem operasi: Windows 11
