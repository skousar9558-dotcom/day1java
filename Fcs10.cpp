#include <stdio.h>
int main(){
    int n,i,j;
    long long c1=0,c2=0,c3=0;
    printf("Enter n: ");scanf("%d",&n);
    c1++;                         /* O(1) */
    for(i=0;i<n;i++) c2++;       /* O(n) */
    for(i=0;i<n;i++)
        for(j=0;j<n;j++) c3++;  /* O(n^2) */
    printf("O(1) operations = %lld\n",c1);
    printf("O(n) operations = %lld\n",c2);
    printf("O(n^2) operations = %lld\n",c3);
    return 0;
}


