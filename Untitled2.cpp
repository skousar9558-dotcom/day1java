#include <stdio.h>

int binToDec(long long n){
    int dec=0, p=1, d;
    while(n){
        d=n%10; dec += d*p; p*=2; n/=10;
    }
    return dec;
}
void printBin(int n){
    int a[40],i=0;
    if(n==0){printf("0"); return;}
    while(n){a[i++]=n%2;n/=2;}
    while(i--)printf("%d",a[i]);
}
int main(){
    long long b1,b2; int x,y;
    printf("Enter two binary numbers: ");
    scanf("%lld%lld",&b1,&b2);
    x=binToDec(b1); y=binToDec(b2);
    printf("Binary Addition: "); printBin(x+y);
    printf("\nBinary Subtraction: ");
    if(x>=y) printBin(x-y);
    else printf("-"); printBin(x-y<0?y-x:x-y);
    printf("\n");
    return 0;
}


