#include <stdio.h>

int main() {
    int a, b;

    printf("Masukkan a: ");
    scanf("%d", &a);
    printf("Masukkan b: ");
    scanf("%d", &b);

    int total = 0;

    for (int i = 1; i <= a; i++) {
        int jumlah = 0;

        for (int k = i; k > 0; k--) {
            if (k != i) {
                printf(" + ");
            }
            printf("(%d * %d)", k, b);
            jumlah += k * b;
        }

        printf(" = %d\n", jumlah);
        total += jumlah;
    }

    printf("%d\n", total);

    return 0;
}