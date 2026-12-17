#include <stdio.h>

int main(){
    float c;
    float f;
    char secim;
    printf("1 - Santigrat dan Fahrenheit'a çevirme.\n2 - Fahrenheit den Santigrat'a çevirme.");
    scanf(" %c", &secim);
    if (secim == '1'){
        printf("\nSantigrat değerini giriniz.");
        scanf("%f", &c);
        f = c * 9.0 / 5.0 + 32;
        printf("\nFahrenheit'e döndürülmüş hali: %.2f.\n", f);
    }
    else if (secim == '2'){
        printf("\nFahrenheit değerini giriniz.");
        scanf("%f", &f);
        c = f - 32 - 5.0 / 9.0;
        printf("\nSantigrat'a dönüştürülmüş hali: %.2f.\n", c);
    }
    return 0;
}
