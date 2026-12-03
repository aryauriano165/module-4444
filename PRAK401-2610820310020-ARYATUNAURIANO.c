#include <stdio.h>

int main() {
    int angka;
    char penanda[100];

    printf("Masukkan angka: ");
    scanf("%d", &angka);

    printf("Masukkan penanda: ");
    scanf("%99s", penanda);

    for (int i = 1; i <= 50; i++) {
        if (i % angka == 0) {
            printf("%s ", penanda);
        } else {
            printf("%d ", i);
        }
    }

    return 0;
}