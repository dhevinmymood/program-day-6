#include <stdio.h>
#include <string.h>

int main() {
    char kata[100];
    int panjang, i;
    int validation = 1;

    printf("===== PROGRAM CEK PALINDROM =====\n");
    printf("masukkan kata yang ingin di cek: ");
    scanf("%s", kata);

    panjang = strlen(kata);

    for(i = 0; i < panjang / 2; i++) {
        if(kata[i] != kata[panjang - i -1]) {
            validation = 0;
            break;
        }
    }
    if(validation == 1) {
        printf("palindrom\n");
    } else {
        printf("bukan palindrom\n");
    }
    return 0;
}