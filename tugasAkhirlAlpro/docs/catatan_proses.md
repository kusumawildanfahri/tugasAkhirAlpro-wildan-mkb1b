# Catatan Proses Pengerjaan — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

---

## Entri 1 — Tahap 1: Usulan dan Perencanaan

**Tanggal/Tahap:** 27-11-2026 / Tahap 1 — Usulan Masalah

**Pekerjaan yang dilakukan:**
- Menentukan topik masalah: pencatatan pembayaran tagihan bulanan.
- Menulis dokumen `usulan_masalah.md` berisi konteks, bukti empathize, solusi, dan batasan.
- Menentukan data yang perlu disimpan untuk setiap tagihan.

**Kendala atau keputusan:**
- Memilih topik tagihan bulanan karena memiliki kebutuhan pengurutan (berdasarkan tanggal) dan pencarian (berdasarkan nama) yang jelas.

**Perubahan yang dibuat:**
- Merancang struktur data sederhana dengan 4 atribut: `nama`, `uang`, `tanggal`, dan `sudah_bayar`.

---

## Entri 2 — Tahap 2: Implementasi Awal (Prototipe)

**Tanggal/Tahap:** 29-11-2026 / Tahap 2 — Rancangan dan Progres

**Pekerjaan yang dilakukan:**
- Membuat versi awal program di file `projekPencatatanJadwalTagihan` menggunakan 4 array terpisah.
- Mengubah rancangan ke `struct Tagihan` dan membagi logika menjadi 6 fungsi terpisah di `src/main.c`.

**Kendala atau keputusan:**
- **Kendala:** Menggunakan array terpisah membuat proses tukar data saat sorting harus menyalin nama karakter demi karakter menggunakan loop `while` dan rawan salah.
- **Upaya perbaikan:** Mengganti array terpisah menjadi array of `struct Tagihan`, sehingga pertukaran data saat Bubble Sort cukup 3 baris (`temp = data[j]; data[j] = data[j + 1]; data[j + 1] = temp;`).

**Perubahan yang dibuat:**
- Refactor ke `struct Tagihan data[20]` dan `int jumlah = 0` agar semua fungsi mudah dipanggil tanpa parameter rumit.

---

## Entri 3 — Tahap 3: Penyederhanaan, Validasi, dan Pengujian

**Tanggal/Tahap:** 6-12-2026/ Tahap 3 — Hasil Akhir

**Pekerjaan yang dilakukan:**
- Menambahkan validasi input (menu salah, data kosong, kapasitas penuh, uang > 0, tanggal 1–31, status 0/1).
- Menambahkan fungsi `rekapTagihan()` untuk menghitung total bayar, lunas, belum lunas, termahal, dan tagihan paling mendesak.
- Menyederhanakan seluruh kode agar memakai sintaks dasar C (`if-else`, `for`, `do-while`, `struct`) yang mudah dibaca dan dijelaskan.
- Menulis dokumentasi pengujian di `docs/pengujian.md` dan melengkapi `README.md`.

**Kendala atau keputusan:**
- **Kendala:** Sebelumnya input uang dan tanggal diterima begitu saja meskipun bernilai negatif atau tanggal di atas 31.
- **Upaya perbaikan:** Menambahkan pengecekan `if` tepat setelah `scanf` untuk menolak nilai yang tidak sesuai rentang sebelum data disimpan.

**Sebelum perbaikan:**
```c
/* Sebelum: tanggal > 31 atau < 1 tetap masuk */
printf("Tanggal jatuh tempo (1-31): ");
scanf("%d", &data[jumlah].tanggal);
```

**Sesudah perbaikan:**
```c
/* Sesudah: ditolak dengan if jika di luar rentang 1-31 */
printf("Tanggal jatuh tempo (1-31): ");
scanf("%d", &data[jumlah].tanggal);
if (data[jumlah].tanggal < 1 || data[jumlah].tanggal > 31) {
    printf("Tanggal harus 1 sampai 31!\n");
    return;
}
```
