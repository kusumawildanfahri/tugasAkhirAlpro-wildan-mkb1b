# Rancangan Program — Tugas Akhir Individu
## Sistem Pencatatan Pembayaran Tagihan Bulanan

---

## 1. Rancangan Struct

```c
struct Tagihan {
    char nama[30];     /* Nama tagihan satu kata, cth: "Listrik" */
    int uang;          /* Nominal tagihan dalam Rupiah           */
    int tanggal;       /* Tanggal jatuh tempo (1-31)             */
    int sudah_bayar;   /* 0 = belum bayar, 1 = sudah bayar       */
};
```

**Array penyimpanan global:**
```c
struct Tagihan data[20];  /* kapasitas maksimum 20 data */
int jumlah = 0;           /* mulai dari kosong (0 data) */
```

---

## 2. Daftar Fungsi

| No | Nama Fungsi        | Tanggung Jawab                                                           |
|----|--------------------|--------------------------------------------------------------------------|
| 1  | `tampilMenu()`     | Menampilkan pilihan menu utama (1–6) kepada pengguna                     |
| 2  | `tambahTagihan()`  | Menerima input, memvalidasi nilai, menyimpan 1 data baru, dan menambah `jumlah` |
| 3  | `tampilTagihan()`  | Menampilkan semua tagihan yang tersimpan                                 |
| 4  | `rekapTagihan()`   | Menghitung dan menampilkan rekap: total, lunas, belum, termahal, mendesak |
| 5  | `urutkanTagihan()` | Mengurutkan array dengan Bubble Sort berdasarkan `tanggal`               |
| 6  | `cariTagihan()`    | Mencari tagihan berdasarkan `nama` dengan Linear Search                  |

Semua fungsi dibuat tanpa parameter rumit maupun pointer agar mudah dipahami pemula.

---

## 3. Pseudocode Utama

### Loop Menu (`main`)
```
MULAI
  ULANGI
    Panggil tampilMenu()
    Baca pilihan
    JIKA pilihan == 1: panggil tambahTagihan()
    JIKA pilihan == 2: panggil tampilTagihan()
    JIKA pilihan == 3: panggil rekapTagihan()
    JIKA pilihan == 4: panggil urutkanTagihan()
    JIKA pilihan == 5: panggil cariTagihan()
    JIKA pilihan == 6: tampilkan pesan keluar
    LAIN: tampilkan pesan pilihan salah
  SAMPAI pilihan == 6
SELESAI
```

### Bubble Sort (`urutkanTagihan`)
```
JIKA jumlah == 0: tampilkan pesan kosong, selesai
UNTUK i = 0 SAMPAI jumlah - 2
    UNTUK j = 0 SAMPAI jumlah - 2 - i
        JIKA data[j].tanggal > data[j + 1].tanggal
            temp = data[j]
            data[j] = data[j + 1]
            data[j + 1] = temp
Panggil tampilTagihan()
```

### Linear Search (`cariTagihan`)
```
JIKA jumlah == 0: tampilkan pesan kosong, selesai
Baca nama yang dicari (cari)
ketemu = 0
UNTUK i = 0 SAMPAI jumlah - 1
    JIKA strcmp(data[i].nama, cari) == 0
        Tampilkan data[i]
        ketemu = 1
JIKA ketemu == 0: tampilkan "Tagihan tidak ditemukan."
```

### Rekap (`rekapTagihan`)
```
JIKA jumlah == 0: tampilkan pesan kosong, selesai
total = 0, lunas = 0, belum = 0
termahal = 0, mendesak = -1
UNTUK i = 0 SAMPAI jumlah - 1
    total = total + data[i].uang
    JIKA data[i].sudah_bayar == 1
        lunas = lunas + data[i].uang
    LAIN
        belum = belum + data[i].uang
        JIKA mendesak == -1 ATAU data[i].tanggal < data[mendesak].tanggal
            mendesak = i
    JIKA data[i].uang > data[termahal].uang
        termahal = i
Tampilkan hasil rekap
```

---

## 4. Flowchart Program

### 4.1 Menu Utama
![Flowchart Menu Utama](img/flowchart_1_menu_utama.jpg)

### 4.2 Tambah Tagihan
![Flowchart Tambah Tagihan](img/flowchart_2_tambah_tagihan.jpg)

### 4.3 Tampil dan Urutkan (Bubble Sort)
![Flowchart Tampil dan Urutkan](img/flowchart_3_tampil_urut.jpg)

### 4.4 Rekap Tagihan
![Flowchart Rekap Tagihan](img/flowchart_4_rekap.jpg)

### 4.5 Cari Tagihan (Linear Search)
![Flowchart Cari Tagihan](img/flowchart_5_cari.jpg)

---

## 5. Kode Non-Final (Progres Awal)

Versi awal program hanya menggunakan array terpisah untuk setiap data (`nama_tagihan[][]`, `jumlah_uang[]`, `tanggal_jatuh_tempo[]`, `sudah_bayar[]`) tanpa `struct`, tanpa menu berulang, dan tanpa fitur pencarian maupun rekap mendesak. Lihat file `projekPencatatanJadwalTagihan` di root folder.

Kendala: Array terpisah menyulitkan proses tukar data saat sorting dan membuat kode kurang rapi. Solusi: Digabung menjadi `struct Tagihan` dan dipecah menjadi 6 fungsi sederhana.
