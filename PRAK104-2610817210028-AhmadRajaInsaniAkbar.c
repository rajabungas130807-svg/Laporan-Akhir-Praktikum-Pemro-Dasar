#include <stdio.h>

int main(){
    int sepatuA = 400000, sepatuB = 350000;
    int sepatuA_diskon = sepatuA - (sepatuA * 13 / 100);
    int sepatuB_diskon = sepatuB - (sepatuB * 21 / 100);
    printf("harga sepatu setelah diskon: %d \n",sepatuA_diskon);
    printf("harga sepatu setelah diskon: %d",sepatuB_diskon);
    return 0;
}