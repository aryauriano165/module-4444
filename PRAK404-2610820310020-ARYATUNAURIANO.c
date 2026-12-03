#include <stdio.h>

#define NAMA "Arya Tuna Uriano"

int main() {
    int pilihan;
    double a, b, hasil;
    const char *operasi;

    while (1) {
        printf("Pilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");

        printf("Masukkan Pilihan : ");
        if (scanf("%d", &pilihan) != 1) {
            if (feof(stdin)) {
                break;
            }
            printf("Input anda salah, silahkan coba lagi\n");
            // buang sisa input yang salah
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator %s\n", NAMA);
            break;
        }

        if (pilihan < 1 || pilihan > 4) {
            printf("Input anda salah, silahkan coba lagi\n");
            continue;
        }

        printf("Masukkan nilai pertama : ");
        scanf("%lf", &a);
        printf("Masukkan nilai kedua : ");
        scanf("%lf", &b);

        if (pilihan == 1) {
            operasi = "penjumlahan";
            hasil = a + b;
        } else if (pilihan == 2) {
            operasi = "pengurangan";
            hasil = a - b;
        } else if (pilihan == 3) {
            operasi = "perkalian";
            hasil = a * b;
        } else {
            if (b == 0) {
                printf("Pembagian dengan nol tidak dapat dilakukan\n");
                continue;
            }
            operasi = "pembagian";
            hasil = a / b;
        }

        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f\n", operasi, a, b, hasil);
    }

    return 0;
}