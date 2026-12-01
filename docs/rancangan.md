# Rancangan dan Progres

## Flowchart

[flowchart](../image/Tugas%20Akhir%20Alpro.drawio%20(1).png)

## Rancangan struct 

```c

typedef struct {
    int nomorSlot 
    int lantai
    char jenisKendaraan 
    int terisi
    char platNomor
}slotParkir;
```

## Daftar Fungsi Yang Saya Gunakan
1.Fungsi `muatDataAwal` dengan isi `slotParkir slots[], int n` bertipe `void` yang berfungsi untuk menginisialisasi 24 slotparkir untuk lantai 1 & 2.  
2.Fungsi `cariSlotTertentu` dengan isi `const slotParkir slots[], int n, int targetLantai, int targetSlot` bertipe `int` yang berfungsi untuk mencari indeks slot berdasarkan lantai dan nomor yang di pilih menggunakan Linear search.  
3.Fungsi `urutkanBerdasarkanStatus` dengan isi `slotParkir slots[], int n` bertipe `void` yang digunakan untuk mensorting slot parkir dari yang terisi terlebih dahulu lalu dari slot kosong terkecil.  
4.Fungsi `cetakTiket` dengan isi `const slotParkir *slot` bertipe `void` yang berfungsi untuk mencetak tiket parkir yang kemudian akan di berikan kepada pengguna.  
5.Fungsi `parkirPilihanOperator` dengan isi `slotParkir slots[], int n` bertipe `void` yang berfungsi untuk memproses data kendaraan yang masuk berdasarkan lantai dan nomor slot yang di pilih langsung oleh operator, juga validasi jika input tidak sesuai.  
6.Fungsi `tampilkanSemuaSlot` dengan isi `const slotParkir slots[], int n` bertipe `void` yang berfungsi untuk menampilkan seluruh slotparkir yang terisi dan kosong, beserta lantai, nomor slot, dan plat nomor.  
7.Fungsi `tampilkanRekapOkupansi` dengan isi `const slotParkir slots[], int n` bertipe `void` untuk menghitung total slot yang terisi dan kosong juga presentase okupansi dari setiap kendaraan,  
8.Fungsi `keluarKendaraan` dengan isi `slotParkir slots[], int n` bertipe `void` yang berfungsi untuk mengeluarkan data kendaan jika kendaraan tersebut ingin keluar. 

## Kode Nonfinal 

```c
#include <stdio.h>
#include <string.h>

#define KAPASITAS_SLOT 24

typedef struct {
    int nomorSlot;
    int lantai;
    char jenisKendaraan[10];
    int terisi;
    char platNomor[15];
} slotParkir;

void muatDataAwal(slotParkir slots[], int n) {
    for (int i = 0; i < n; i++) {
        if (i < 12) {
            slots[i].lantai = 1;
            slots[i].nomorSlot = i + 1;
            strcpy(slots[i].jenisKendaraan, "MOTOR");
        } else {
            slots[i].lantai = 2;
            slots[i].nomorSlot = i - 11;
            strcpy(slots[i].jenisKendaraan, "MOBIL");
        }
        slots[i].terisi = 0;
        strcpy(slots[i].platNomor, "-");
    }
}
int cariSlotTeertentu(const slotParkir slots[], int n, int targetLantai, int targetSlot){
    for (int i = 0; i < n; i++){
        if (slots[i].lantai == targetLantai && slots[i].nomorSlot == targetSlot){
            retun i;
        }
    }
}
void tampilkanSemuaSlot(const slotParkir slots{}, int n){
    for (int i = 0; i < n; i++){
        printf ("lantai %d | slot #%02d | %-5s | %-6s | plat: %s\n", slots[i].lantai, slots[i].nomorSlot, slots[i].jenisKendaraan, slots[i].terisi ? "TERISI" : "KOSONG", slots[i].platNomor);
    }
}