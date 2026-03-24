#include <stdio.h>

int main() {
    float bil1, bil2, hasil;
    char op;

    printf("===== PROGRAM KALKULATOR SEDERHANA =====\n");
    printf("masukkan bilangan pertama: ");
    scanf("%f", &bil1);

    printf("masukkan operator (+ - * /): ");
    scanf(" %c", &op);

    printf("masukkan bilangan kedua: ");
    scanf("%f", &bil2);

    switch(op) {
        case '+':
            hasil = bil1 + bil2;
            break;

        case '-':
            hasil = bil1 - bil2;
            break;

        case '*':
            hasil = bil1 * bil2;
            break;
        case '/':
            hasil = bil1 / bil2;
            break;

        default:
        printf("operator tidak valid\n");
        return 0;
    }

    printf("hasil: %.2f\n", hasil);
    return 0;
}