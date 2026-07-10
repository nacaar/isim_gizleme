#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){

    FILE *fp;
    fp = fopen("user.txt","a");

    if(fp==NULL){
        printf("dosya acilamadi.");
        exit(1);
    }
    
    int i,j,uzunluk,bosluk_bulundu=0,soyad_indis=0,ad_indis=0,yildiz_kontrol=0,tekrar=1;
    char isim[42], ad[20], soyad[20];

    do { 
        bosluk_bulundu = 0;
        ad_indis = 0;
        soyad_indis = 0;
        yildiz_kontrol = 0;
        
        printf("lutfen isminizi giriniz: ");
        fgets(isim,40,stdin);
        isim[strcspn(isim, "\n")] = 0; // sondaki enter karakteri silindi
        
        uzunluk=strlen(isim);

        for(i=0;i<uzunluk;i++){  // isim degiskeni, ad ve soyad olarak ayrıldı
            if(isim[i] != ' ' && bosluk_bulundu == 0){
                ad[ad_indis] = isim[i];
                ad_indis++;
            }
            else if(isim[i] == ' ' && bosluk_bulundu == 0){
                bosluk_bulundu = 1;
            }
            else if(bosluk_bulundu == 1){
                soyad[soyad_indis]=isim[i];
                soyad_indis++;
            }
        }


        ad[ad_indis] = '\0'; // dizinin bittigini belirtmek zorundasın.
        soyad[soyad_indis] = '\0';

        uzunluk = strlen(ad);

        // ad yazdırma //
        
        for(i=0;i<uzunluk;i++){
            if(yildiz_kontrol == 2){
                for(j=0;j<uzunluk-yildiz_kontrol;j++){
                    ad[i] = '*';
                    break;
            
                }
            }
            if(uzunluk<=4 && yildiz_kontrol != 2){
                yildiz_kontrol++;
            }
        }
        
        yildiz_kontrol = 0;

        for(i=0;i<uzunluk;i++){
            if(yildiz_kontrol == 3){
                for(j=0;j<uzunluk-yildiz_kontrol;j++){
                    ad[i] = '*';
                    break;
                }
            }   
            if(uzunluk>4 && yildiz_kontrol != 3){
                yildiz_kontrol++;
            }
        }   

        // soyad yazdırma //
        
        yildiz_kontrol = 0;
        uzunluk = strlen(soyad);
        
        for(i=0;i<uzunluk;i++){
            if(yildiz_kontrol == 2){
                for(j=0;j<uzunluk-yildiz_kontrol;j++){
                    soyad[i] = '*';
                    break;
                }
            }
            if(uzunluk<=4 && yildiz_kontrol != 2){
                yildiz_kontrol++;
            }
        }
        
        yildiz_kontrol = 0;

        for(i=0;i<uzunluk;i++){
            if(yildiz_kontrol == 3){
                for(j=0;j<uzunluk-yildiz_kontrol;j++){
                    soyad[i]='*';
                    break;
                }
            }   
            if(uzunluk>4 && yildiz_kontrol != 3){
                yildiz_kontrol++;
            }
        }   


        // txt dosyasına verileri yazma işlemi 

        fprintf(fp, "Ad Soyad: %s %s\n",ad,soyad);
        printf("dosyaya isim basariyla yazdirildi!\n");

        do{
        
        printf("islemi tekrarlamak ister misiniz?(0-hayir / 1-evet)");
        scanf("%d",&tekrar);
        
        while (getchar() != '\n'); // bufferda kalan \0 ı temizler.
        if(tekrar==1){
            break;
        }
        else if (tekrar==0)
        {
            tekrar=0;
            break;
        }
        else{
            printf("hatali tuslama tekrar deneyiniz...");
        }
        } while(1);
        

    } while(tekrar==1);

        fclose(fp);
        return 0;
}