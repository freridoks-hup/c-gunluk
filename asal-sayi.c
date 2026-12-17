#include <stdio.h>

int asal_sayi(int sayi){
    int asalmi= 1;
    if (sayi <= 1){
        asalmi = 0;
    }
    else {
        for(int i = 2; i * i <= sayi; i++){
            if (sayi % i == 0){
                asalmi = 0;
                break;
            }
        }
    }
    return asalmi;
}

int main(){
    int asalmi;
    int sayi;
    printf("Sayınızı giriniz.");
    scanf("%d", &sayi);
    asalmi = asal_sayi(sayi);
    if (asalmi == 0){
        printf("\n%d Asal Sayı Değildir.\n", sayi);
    }
    else {
        printf("\n%d Sayınız Asal Sayı!\n", sayi);
    }
}
