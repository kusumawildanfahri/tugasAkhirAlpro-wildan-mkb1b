# Usulan Masalah — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

**Nama  :** Wildan Fahri Kusuma
**NIM   :** 2606063
**Kelas :** MKB 1B

---

## 1. Masalah

Banyak orang yang memiliki beberapa tagihan rutin setiap bulan — seperti listrik, air, internet, cicilan, dan layanan berlangganan — sering kali lupa membayar salah satunya karena tidak ada catatan yang terorganisir. Akibatnya, tagihan menumpuk, dikenakan denda, atau layanan diputus.

**Siapa yang mengalami:** Mahasiswa atau pekerja muda yang tinggal sendiri (kost/kontrakan) dan mengelola keuangan sendiri tanpa bantuan aplikasi berbayar.

---

## 2. Cara Penanganan Saat Ini

Selama ini pengguna mencatat tagihan di catatan ponsel atau kertas, namun catatan tersebut tidak terstruktur, tidak ada pengurutan jatuh tempo, dan tidak ada ringkasan total berapa yang masih harus dibayar.

---

## 3. Bukti Tahap Empathize

> *Catatan pengamatan pribadi (simulasi/anonim):*
>
> Seorang mahasiswa tinggal di kost dan memiliki 5 tagihan rutin per bulan. Pada suatu hari ia mendapat peringatan bahwa tagihan internet-nya sudah jatuh tempo dan terancam diputus. Ternyata ia lupa karena tanggal jatuh tempo berbeda-beda untuk setiap tagihan. Ia mengaku tidak punya cara mudah untuk melihat tagihan mana yang paling mendesak harus dibayar.

---

## 4. Solusi dan Manfaat Program

Program berbasis terminal yang memungkinkan pengguna:
- Mencatat setiap tagihan beserta nominal uang, tanggal jatuh tempo, dan status bayar.
- Melihat daftar semua tagihan secara terorganisir.
- Mendapatkan rekap: total pengeluaran, berapa yang sudah lunas, berapa yang belum dibayar, tagihan termahal, dan tagihan mana yang paling mendesak.
- Mengurutkan tagihan berdasarkan tanggal jatuh tempo (dari yang paling awal).
- Mencari tagihan tertentu berdasarkan nama.

---

## 5. Batasan Program

- Tidak menyimpan data ke file; data hilang setelah program ditutup.
- Tidak terhubung internet atau basis data.
- Hanya mencatat tanggal jatuh tempo dalam satu bulan (tanggal 1–31).
- Nama tagihan berupa satu kata (tanpa spasi).
- Kapasitas maksimum 20 tagihan per sesi.

---

## 6. Rencana Data, Sorting, dan Searching

| Aspek       | Rencana                                                                 |
|-------------|-------------------------------------------------------------------------|
| Data        | Array of struct `Tagihan` berisi `nama`, `uang`, `tanggal`, dan `sudah_bayar` |
| Kapasitas   | Maksimal 20 data; dimulai dari kosong (`0` data) dan diisi oleh pengguna |
| Sorting     | Bubble Sort berdasarkan tanggal jatuh tempo (`tanggal` 1–31)            |
| Searching   | Linear Search berdasarkan `nama` tagihan menggunakan `strcmp()`         |
