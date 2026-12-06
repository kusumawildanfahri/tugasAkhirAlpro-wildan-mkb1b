# Laporan Akhir — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

**Nama  :** Wildan Fahri Kusuma
**NIM   :** 2606063
**Kelas :** MKB 1B
**Mata Kuliah :** Algoritma dan Pemrograman C

---

## 1. Analisis Masalah

| Unsur Analisis       | Penjelasan |
|----------------------|-----------|
| **Konteks & pengguna** | Mahasiswa atau pekerja muda yang tinggal sendiri dan mengelola keuangan mandiri. Masalah terjadi setiap bulan saat tagihan jatuh tempo. |
| **Masalah saat ini** | Tidak ada catatan terstruktur; pengguna mencatat di kertas atau catatan ponsel tanpa urutan dan tanpa ringkasan, sehingga sering lupa membayar. |
| **Cara penanganan saat ini** | Mencatat manual di buku/ponsel, tidak ada pengingat otomatis, tidak ada total pengeluaran. |
| **Solusi program** | Program terminal C sederhana yang mencatat tagihan, mengurutkan berdasarkan tanggal jatuh tempo, dan memberikan rekap total pengeluaran serta tagihan mendesak. |
| **Batasan** | Tidak menyimpan ke file, kapasitas 20 data, hanya satu bulan aktif (tanggal 1–31), nama satu kata. |

---

## 2. Bukti Empathize

> *Catatan pengamatan:*
>
> Mahasiswa "A" tinggal di kos. Setiap bulan ia punya 5 tagihan rutin: Listrik, Wifi, Air, Cicilan, dan Spotify. Tanggal jatuh temponya berbeda-beda (5, 10, 15, 20, 25). Suatu hari ia mendapat peringatan internet-nya akan diputus karena terlambat bayar. Ia mengaku tidak ada cara mudah untuk melihat tagihan mana yang sudah/belum bayar sekaligus.
>
> Kesimpulan: Pengguna butuh alat sederhana yang bisa memperlihatkan seluruh tagihan, mengurutkannya, dan menunjukkan mana yang paling mendesak.

---

## 3. Solusi dan Batasan

**Bagian masalah yang dibantu:**
- Pencatatan semua tagihan dengan nama, nominal uang, tanggal jatuh tempo, dan status bayar.
- Menampilkan semua data tagihan dalam daftar yang rapi.
- Rekap otomatis: total semua tagihan, sudah dibayar, belum dibayar, tagihan termahal, dan tagihan paling mendesak.
- Pengurutan tagihan berdasarkan tanggal jatuh tempo agar prioritas terlihat jelas.
- Pencarian cepat tagihan berdasarkan nama.

**Batasan yang disengaja:**
- Data tidak disimpan ke file (tidak persisten).
- Kapasitas 20 tagihan per sesi.
- Nama tagihan berupa satu kata (tanpa spasi) agar input sederhana dengan `scanf`.
- Tidak ada fitur edit/hapus (opsional per syarat tugas).

---

## 4. Algoritma

### 4.1 Bubble Sort (Pengurutan berdasarkan Tanggal Jatuh Tempo)

Dipilih karena sintaksnya sangat sederhana, mudah dipahami pemula, dan sesuai untuk jumlah data kecil (maksimal 20 data).

**Cara kerja:**
- Dua perulangan `for` membandingkan dua data yang bersebelahan (`data[j].tanggal` dan `data[j + 1].tanggal`).
- Jika tanggal di kiri lebih besar dari yang di kanan, kedua `struct Tagihan` ditukar menggunakan variabel sementara `temp`.
- Setelah selesai, tanggal tagihan tersusun dari yang paling awal (tangal kecil) ke paling akhir (tanggal besar).

### 4.2 Linear Search (Pencarian berdasarkan Nama)

Dipilih karena data tidak harus terrut berdasarkan nama terlebih dahulu, dan jumlah data maksimal hanya 20.

**Cara kerja:**
- Pengguna mengetik nama tagihan yang dicari (`cari`).
- Perulangan `for` memeriksa data satu per satu dari indeks `0` sampai `jumlah - 1`.
- Setiap elemen dibandingkan menggunakan `strcmp(data[i].nama, cari) == 0`. Jika cocok, data ditampilkan dan penanda `ketemu` diubah menjadi `1`.

---

## 5. Rancangan Data

```c
struct Tagihan {
    char nama[30];     /* Nama tagihan (satu kata)         */
    int uang;          /* Nominal dalam Rupiah             */
    int tanggal;       /* Tanggal jatuh tempo (1-31)       */
    int sudah_bayar;   /* 0 = belum bayar, 1 = sudah bayar */
};

struct Tagihan data[20];  /* Array of struct, kapasitas 20 */
int jumlah = 0;           /* Jumlah data awal (kosong)     */
```

---

## 6. Pembagian Fungsi

| Fungsi             | Tanggung Jawab                                              | Lokasi       |
|--------------------|-------------------------------------------------------------|--------------|
| `main()`           | Menjalankan perulangan menu utama dengan `do-while` dan `if-else` | `src/main.c` |
| `tampilMenu()`     | Menampilkan daftar pilihan menu (1–6)                       | `src/main.c` |
| `tambahTagihan()`  | Menerima input, validasi, dan simpan data baru ke `data[]`  | `src/main.c` |
| `tampilTagihan()`  | Menampilkan daftar seluruh tagihan                          | `src/main.c` |
| `rekapTagihan()`   | Menghitung total, lunas, belum bayar, termahal, mendesak    | `src/main.c` |
| `urutkanTagihan()` | Mengurutkan data berdasarkan tanggal dengan Bubble Sort     | `src/main.c` |
| `cariTagihan()`    | Mencari data berdasarkan nama dengan Linear Search          | `src/main.c` |

---

## 7. Pemilihan Algoritma

**Mengapa Bubble Sort?**
- Cocok untuk data kecil (≤ 20 data).
- Kodenya pendek, langsung menggunakan dua `for` dan pertukaran `struct` sederhana tanpa pointer rumit.

**Mengapa Linear Search?**
- Data bisa langsung dicari berdasarkan nama meskipun urutan array sedang berdasarkan tanggal atau masih acak.
- Untuk 20 data, pemeriksaan satu per satu sangat cepat dan tidak membutuhkan Binary Search yang mewajibkan pengurutan nama terlebih dahulu.
