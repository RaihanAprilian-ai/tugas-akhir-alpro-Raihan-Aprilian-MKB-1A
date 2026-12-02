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
     struct {
        int idx;
        const char *plat;
    } contoh[6] = {
        {0,  "T3412AB"},
        {2,  "D5821KL"},
        {5,  "B4190MN"},
        {12, "T8821PQ"},
        {14, "F1904RS"},
        {18, "B7732UV"}
    };
    for (int i = 0; i < 6; i++) {
        int idx = contoh[i].idx;
        if (idx >= 0 && idx < n) {
            slots[idx].terisi = 1;
            strcpy(slots[idx].platNomor, contoh[i].plat);
        }
    }
}

int cariSlotTertentu(const slotParkir slots[], int n, int targetLantai, int targetSlot){
    for(int i = 0; i < n; i++){
        if (slots[i].lantai == targetLantai && slots[i].nomorSlot == targetSlot){
            return i;
        }
    }
    return -1;
}

void urutkanBerdasarkanStatus (slotParkir slots[], int n){
    for (int i = 0; i < n -1; i++){
       for (int j = 0; j < n - 1 - i; j++){
        int harusTukar = 0;

        if (slots[j].terisi < slots[j + 1].terisi){
            harusTukar = 1; 
        }else if (slots[j].terisi == slots[j + 1].terisi){
            if (slots[j].lantai > slots[j + 1].lantai){
                harusTukar = 1;
            }else if (slots[j].lantai == slots[j + 1].lantai && slots[j].nomorSlot > slots[j + 1].nomorSlot){
                harusTukar = 1;
            } 
        }

        if (harusTukar){
            slotParkir temp = slots[j];
            slots[j] = slots[j +1];
            slots[j + 1] = temp;
        }
       } 
    }
}

void cetakTiket(const slotParkir *slot){
    printf("\n==============================================\n");
    printf("              TIKET PARKIR RESMI              \n");
    printf("==============================================\n");
    printf(" Lantai          : Lantai %d\n", slot->lantai);
    printf(" Nomor Slot      : #%d\n", slot->nomorSlot);
    printf(" Jenis Kendaraan : %s\n", slot->jenisKendaraan);
    printf(" Plat Nomor      : %s\n", slot->platNomor);
    printf(" Status          : TERISI\n");
    printf("==============================================\n\n");
}