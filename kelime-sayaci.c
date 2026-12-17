#include <stdio.h>

int toplam_harf_model(char girilen_sayi[31], int kelime_sayi){
    kelime_sayi = 0;
    printf("Lütfen sayınızı giriniz. (max 30)");
    if(fgets(girilen_sayi, 31, stdin) != NULL){
        for(int i = 1; i < 31; i++){
            if(girilen_sayi[i - 1] == '\0'){
                break;
            }
            else if(girilen_sayi[i - 1] != ' ' && girilen_sayi[i - 1] != '\t' && girilen_sayi[i - 1] != '\n'){
                kelime_sayi = kelime_sayi + 1;
            }
        }
    }
        return kelime_sayi;
}

int toplam_kelime_model(char girilen_sayi[31], int kelime_sayi){
    kelime_sayi = 0;
    int kelime_icinde = 0;
    printf("Lütfen sayınızı giriniz. (max 30)");
    if(fgets(girilen_sayi, 31, stdin) != NULL){
        for(int i = 1; i < 31; i++){
            if(girilen_sayi[i - 1] == '\0'){
                break;
            }
            else if(girilen_sayi[i - 1] == ' ' || girilen_sayi[i - 1] == '\t' || girilen_sayi[i - 1] == '\n'){
                kelime_icinde = 0;
            }
            else{
                if(kelime_icinde == 0){
                    kelime_sayi = kelime_sayi + 1;
                    kelime_icinde = 1;
                }
            }
        }
    }
    return kelime_sayi;    
}

int main(){
    int kelime_sayi = 0;
    char girilen_sayi[31];
    char secim;
    printf(" Metin Okuyucuya Hoş Geldiniz.\n Lütfen hangi modeli istediğinizi seçiniz.\n 1- Toplam Harf Model\n 2- Toplam Kelime Model");
    printf("\n Seçim: ");
    scanf(" %c", &secim);
    getchar();
    if(secim == '1'){
        kelime_sayi = toplam_harf_model(girilen_sayi, kelime_sayi);        
        printf("Toplam harf sayısı: %d.\n", kelime_sayi);
    }
    else if(secim == '2'){
        kelime_sayi = toplam_kelime_model(girilen_sayi, kelime_sayi);
        printf("Toplam kelime sayısı: %d.\n", kelime_sayi);
    }
    return 0;
}
