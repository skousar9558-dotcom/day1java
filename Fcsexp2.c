#include<stdio.h>
#include<conio.h>
int binToDec(long long n)
{
int dec=0,p=1,d;
while(n)
{
d=n%10;
dec=dec+d*p;
p=p*2;
n=n/10;
}
return dec;
}
void printBin(int n)
{
int a[40],i=0;
if(n==0)
{
printf("0");
return;
}
while(n)
{
a[i++]=n%2;
n=n/2;
}
while(i--)
printf("%d",a[i]);
}
void main()
{
clrscr();
long long b1,b2;
int x,y;
printf("Enter two binary mumbers:");
scanf("%lld%lld",&b1,&b2);
x=binToDec(b1);
y=binToDec(b2);
printf("Binary Addition: ");
printBin(x+y);
printf("\nBinary Subtraction: ");
if(x>=y)
{
printBin(x-y);
}
if(x<=y)
{
printf("-");
printBin(x-y<0?y-x:x-y);
}
printf("\n");
getch();
}

