#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int angka, tebak;

    srand(time(0));
    angka = rand() % 10 + 1;

    printf("===== PROGRAM TEBAK ANGKA 1 - 10 =====\n");
    do {
        printf("tebak salah satu angka: ");
        scanf("%d", &tebak);

        if(tebak > angka) {
            printf("terlalu besar, coba lagi\n");
        }
        else if(tebak < angka) {
            printf("terlalu kecil, coba lagi\n");
        } else {
            printf("selamat! tebakanmu benar\n");
        }
    } while (tebak != angka);
    return 0;
}