#include <stdio.h>
#include <string.h>

struct Tagihan {
    char nama[30];
    int uang;
    int tanggal;
    int sudah_bayar; /* 0 = belum, 1 = sudah */
};

struct Tagihan data[20];
int jumlah = 0;

/* 1. Tampilkan menu */
void tampilMenu() {
    printf("\n=== PENCATATAN TAGIHAN ===\n");
    printf("1. Tambah\n2. Tampilkan\n3. Rekap\n4. Urutkan\n5. Cari\n6. Keluar\n");
}

/* 2. Tambah tagihan baru */
void tambahTagihan() {
    if (jumlah >= 20) { printf("\nData penuh!\n"); return; }

    printf("\nNama tagihan (1 kata): ");
    scanf("%s", data[jumlah].nama);

    printf("Jumlah uang (Rp): ");
    scanf("%d", &data[jumlah].uang);
    if (data[jumlah].uang <= 0) { printf("Jumlah uang harus lebih dari 0!\n"); return; }

    printf("Tanggal jatuh tempo (1-31): ");
    scanf("%d", &data[jumlah].tanggal);
    if (data[jumlah].tanggal < 1 || data[jumlah].tanggal > 31) {
        printf("Tanggal harus 1 sampai 31!\n");
        return;
    }

    printf("Sudah bayar? (0=belum, 1=sudah): ");
    scanf("%d", &data[jumlah].sudah_bayar);
    if (data[jumlah].sudah_bayar != 0 && data[jumlah].sudah_bayar != 1) {
        printf("Status harus 0 atau 1!\n");
        return;
    }

    jumlah = jumlah + 1;
    printf("Tagihan berhasil ditambahkan!\n");
}

/* 3. Tampilkan semua tagihan */
void tampilTagihan() {
    int i;
    if (jumlah == 0) { printf("\nData masih kosong!\n"); return; }

    printf("\n--- DAFTAR TAGIHAN ---\n");
    for (i = 0; i < jumlah; i++) {
        if (data[i].sudah_bayar == 1)
            printf("%d. %s | Rp%d | Tgl %d | Sudah bayar\n", i + 1, data[i].nama, data[i].uang, data[i].tanggal);
        else
            printf("%d. %s | Rp%d | Tgl %d | Belum bayar\n", i + 1, data[i].nama, data[i].uang, data[i].tanggal);
    }
}

/* 4. Rekap tagihan */
void rekapTagihan() {
    int i, total = 0, lunas = 0, belum = 0, termahal = 0, mendesak = -1;
    if (jumlah == 0) { printf("\nData masih kosong!\n"); return; }

    for (i = 0; i < jumlah; i++) {
        total = total + data[i].uang;
        if (data[i].sudah_bayar == 1) {
            lunas = lunas + data[i].uang;
        } else {
            belum = belum + data[i].uang;
            if (mendesak == -1 || data[i].tanggal < data[mendesak].tanggal) mendesak = i;
        }
        if (data[i].uang > data[termahal].uang) termahal = i;
    }

    printf("\n--- REKAP (%d tagihan) ---\n", jumlah);
    printf("Total: Rp%d | Sudah bayar: Rp%d | Belum bayar: Rp%d\n", total, lunas, belum);
    printf("Termahal: %s (Rp%d)\n", data[termahal].nama, data[termahal].uang);
    if (mendesak != -1)
        printf("Mendesak: %s (Tgl %d, Rp%d)\n", data[mendesak].nama, data[mendesak].tanggal, data[mendesak].uang);
    else
        printf("Semua tagihan sudah lunas!\n");
}

/* 5. Urutkan berdasarkan tanggal (Bubble Sort) */
void urutkanTagihan() {
    int i, j;
    struct Tagihan temp;
    if (jumlah == 0) { printf("\nData masih kosong!\n"); return; }

    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - 1 - i; j++) {
            if (data[j].tanggal > data[j + 1].tanggal) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    tampilTagihan();
}

/* 6. Cari berdasarkan nama (Linear Search) */
void cariTagihan() {
    int i, ketemu = 0;
    char cari[30];
    if (jumlah == 0) { printf("\nData masih kosong!\n"); return; }

    printf("\nCari nama tagihan: ");
    scanf("%s", cari);

    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].nama, cari) == 0) {
            if (data[i].sudah_bayar == 1)
                printf("Ketemu: %s | Rp%d | Tgl %d | Sudah bayar\n", data[i].nama, data[i].uang, data[i].tanggal);
            else
                printf("Ketemu: %s | Rp%d | Tgl %d | Belum bayar\n", data[i].nama, data[i].uang, data[i].tanggal);
            ketemu = 1;
        }
    }
    if (ketemu == 0) printf("Tagihan tidak ditemukan.\n");
}

int main() {
    int pilihan;
    do {
        tampilMenu();
        printf("Pilih (1-6): ");
        scanf("%d", &pilihan);

        if (pilihan == 1) tambahTagihan();
        else if (pilihan == 2) tampilTagihan();
        else if (pilihan == 3) rekapTagihan();
        else if (pilihan == 4) urutkanTagihan();
        else if (pilihan == 5) cariTagihan();
        else if (pilihan == 6) printf("\nProgram selesai.\n");
        else printf("\nPilihan salah!\n");
    } while (pilihan != 6);
    return 0;
}
