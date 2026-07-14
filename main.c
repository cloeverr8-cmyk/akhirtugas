#include <stdio.h>
#include <stdlib.h>

int main() {
    int jumlahSiswa;


    printf("Masukan jumlah siswa: ");
    scanf("%d", &jumlahSiswa);


    char nama[jumlahSiswa][100];
    int nilai[jumlahSiswa];
    int totalNilai = 0;

    for (int i = 0; i < jumlahSiswa; i++) {
            printf("\nSiswa ke-%d\n", i + 1);

    printf("Nama: ");
    scanf(" %[^\n]",nama[i]);

    printf("Nilai: ");
    scanf("%d", &nilai[i]);

    totalNilai += nilai[i];
    }
    float ratarata = (float)totalNilai/jumlahSiswa;

    printf("\n=== Hasil ===\n");
    for (int i = 0; i< jumlahSiswa; i++){
        char *status;
        if (nilai[i] >= 75){
            status = "Lulus";
        }else{
            status = "Tidak Lulus";
             }
            printf("%s - %d - %s\n",nama[i], nilai[i], status);
    }
            printf("\nRata-rata kelas: %.2f\n, rataRata");


    return 0;
           }
