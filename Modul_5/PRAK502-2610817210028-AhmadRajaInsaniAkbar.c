#include<stdio.h>
#include<math.h>

int mutlak(int angka);
int hitung(int angka1,int angka2){
    return mutlak(angka1-angka2);
}
int mutlak(int angka){
    if (angka<0){
        return -angka;
    }
    return angka;
}
int main(){
    int a,b,c,d;
    int hasil;

    scanf("%d",&a);
    scanf("%d",&c);     
    scanf("%d",&b);
    scanf("%d",&d);
    hasil = hitung(a,b) + hitung(c,d);
    printf("%d\n",hasil);
}
