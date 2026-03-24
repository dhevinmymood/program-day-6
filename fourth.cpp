#include <stdio.h>

int main() {
    int n, i;
    float total = 0;

    printf("===== PROGRAM RATA-RATA NILAI =====\n");
    printf("masukkan jumlah nilai: ");
    scanf("%d", &n);

    float nilai[n];
    for(i = 0; i < n; i++) {
        printf("masukkan nilai ke %d: ", i + 1);
        scanf("%f", &nilai[i]);
        total += nilai[i];
    }

    float ratarata = total / n;
    printf("nilai yang anda input: ");
    for(i = 0; i < n; i++) {
        printf("%.0f ", nilai[i]);
    }

    printf("\nnilai rata-rata: %.2f\n", ratarata);
    return 0;
}