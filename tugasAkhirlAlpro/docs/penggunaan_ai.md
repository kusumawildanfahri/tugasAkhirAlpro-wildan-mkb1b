# Pernyataan Penggunaan AI — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

**Nama  :** Wildan Fahri Kusuma  
**NIM   :** 2606063
**Kelas :** MKB 1B

---

## Pernyataan

Saya **menggunakan** bantuan AI dalam pengerjaan tugas ini.

Bantuan yang saya peroleh adalah ai merapikan prototipe program awal menjadi kode C yang terstruktur, serta membantu saya dalammenyusun format dokumentasi di folder `docs/`dengan cara membantu cara mengisinya sesuai aturan dan urutan dalam pengisian. Bagian yang terpengaruh adalah pembagian 6 fungsi pada `src/main.c` dan penulisan dokumen pendukung.

Kontribusi saya adalah: memilih topik masalah (pencatatan tagihan bulanan), membuat prototipe awal `projekPencatatanJadwalTagihan`, mengarahkan perbaikan sintaks agar sesuai dan tidak ngebug terus saat di run, menguji semua fitur program, serta memahami alur setiap fungsi yang dimodifikasi ai sebagai refleksi saya kenapa kodingan saya ngebug setiap di run.

Cara saya memeriksa hasilnya adalah dengan membaca ulang setiap baris kode, menelusuri logika perulangan dan percabangannya, serta menguji skenario normal dan validasi sesuai `docs/pengujian.md`.

---

## Interaksi AI yang Paling Berpengaruh

### Interaksi 1
**Prompt/Pertanyaan:**
> "Rapihkan kodingan ini agar bisa di run tanpa eror, dengan sintaks jangan diganti, benahi yang salah saja juga benarkan urutan urutan perintah yang kebalik balik, jelaskan juga ke saya apasaja yang salah dan berikan masukkan dari kodingan yang saya buat."

**Ringkasan keluaran:**
AI mmembenarkan program `src/main.c`.

**Bagian yang diterima/diubah/ditolak:**
- Diterima: restorasi di pembagian 6 fungsi utama, Bubble Sort, Linear Search, dan struktur menu berulang.
- Ditolak/Diubah: tiba tiba kodingan memakai pointer dan fungsi pembantu tambahan sehingga tidak saya pakai.

**Cara memeriksa:**
Membaca dan menelusuri ulang kode dari atas ke bawah serta menguji setiap menu.

---

### Interaksi 2
**Prompt/Pertanyaan:**
> "Bagaimana cara melakukan pencarian nama tagihan secara manual dengan Linear Search?"

**Ringkasan keluaran:**
AI menjelaskan penggunaan loop `for` untuk memeriksa `data[i].nama` satu per satu menggunakan `strcmp(data[i].nama, cari) == 0` dan penanda `ketemu`.

**Bagian yang diterima:**
Implementasi `cariTagihan()` menggunakan `for` dan `strcmp()` diterapkan di `src/main.c`.

**Cara memeriksa:**
Menguji pencarian dengan nama yang ada (`Listrik`) dan nama yang tidak ada (`Netflix`).
