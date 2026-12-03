#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a, b;

    printf("Masukkan angka pertama (a): ");
    if (scanf("%d", &a) != 1) return 1;
    printf("Masukkan angka kedua (b): ");
    if (scanf("%d", &b) != 1) return 1;

    int langkah = (a < b) ? 1 : -1;
    int jumlah = abs(a - b);

    for (int i = 0; i <= jumlah; i++) {
        printf("%d %d", a + i * langkah, b - i * langkah);
        if (i < jumlah) printf(" - ");
    }
    printf("\n");

    return 0;
}