#include<stdio.h>

int reverse(int n){
    int hasil=0;
    while(n>0){
        hasil=hasil*10+n%10;
        n=n/10;
    }
    return hasil;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    a=reverse(a);
    b=reverse(b);
    int c=a+b;
    printf("%d",reverse(c));
return 0;
}