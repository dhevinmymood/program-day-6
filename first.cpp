#include <stdio.h>

int main() {
    float celcius, fahrenheit;

    printf("===== PROGRAM KONVERSI SUHU CELCIUS KE FAHRENHEIT =====\n");
    printf("masukkan suhu dalam celcius: ");
    scanf("%f", &celcius);

    fahrenheit = (9.0 / 5.0) * celcius + 32;
    
    printf("hasil konversi ke fahrenheit: %.2f\n", fahrenheit);
    return 0;
}