#include <stdio.h>
void print(int a[],int n){int i;for(i=0;i<n;i++)printf("%d ",a[i]);printf("\n");}
int main(){
 int n,i,j,t,c1=0,c2=0,c3=0,a[30],b[30],c[30],d[30];
 scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",&a[i]);b[i]=c[i]=d[i]=a[i];}
 for(i=0;i<n-1;i++)for(j=0;j<n-1-i;j++){c1++;if(b[j]>b[j+1]){t=b[j];b[j]=b[j+1];b[j+1]=t;}}
 for(i=0;i<n-1;i++){int m=i;for(j=i+1;j<n;j++){c2++;if(c[j]<c[m])m=j;}t=c[i];c[i]=c[m];c[m]=t;}
 for(i=1;i<n;i++){int x=d[i],k=i-1;while(k>=0){c3++;if(d[k]<=x)break;d[k+1]=d[k];k--;}d[k+1]=x;}
 printf("Bubble Sort: ");print(b,n);
 printf("Selection Sort: ");print(c,n);
 printf("Insertion Sort: ");print(d,n);
 printf("Operation counts: Bubble=%d Selection=%d Insertion=%d\n",c1,c2,c3);
 return 0;
}


