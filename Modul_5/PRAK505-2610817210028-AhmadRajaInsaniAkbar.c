#include<stdio.h>

void biodata(int tahun_lahir,char nama[],char asal[]){
    int tahun_sekarang=2020;
     printf("Perkenalkan Nama Saya : %s\n", nama);
    printf("Umur Saya : %d\n", tahun_sekarang - tahun_lahir);
    printf("Saya Adalah Angkatan : %d\n", tahun_sekarang);
    printf("Asal Saya dari : %s\n", asal);
}
int main(){
    int tahunlahir;
    char A[20], B [15];
    scanf(" %d", &tahunlahir);
    scanf(" %[^\n]%*c", A);
    scanf(" %[^\n]%*c", B);
    biodata(tahunlahir, A, B);
    return 0;
}

