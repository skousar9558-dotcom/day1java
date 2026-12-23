void qs(int a[],int l,int r){if(l<r){int p=part(a,l,r);qs(a,l,p-1);qs(a,p+1,r);}}
v#include <stdio.h>
long long mc=0,qc=0;
void merge(int a[],int l,int m,int r){
 int x[50],i=l,j=m+1,k=l;
 while(i<=m&&j<=r){mc++;if(a[i]<a[j])x[k++]=a[i++];else x[k++]=a[j++];}
 while(i<=m)x[k++]=a[i++]; while(j<=r)x[k++]=a[j++];
 for(i=l;i<=r;i++)a[i]=x[i];
}
void ms(int a[],int l,int r){if(l<r){int m=(l+r)/2;ms(a,l,m);ms(a,m+1,r);merge(a,l,m,r);}}
int part(int a[],int l,int r){
 int p=a[r],i=l-1,j,t;
 for(j=l;j<r;j++){qc++;if(a[j]<p){i++;t=a[i];a[i]=a[j];a[j]=t;}}
 t=a[i+1];a[i+1]=a[r];a[r]=t;return i+1;
}
oid pr(int a[],int n){int i;for(i=0;i<n;i++)printf("%d ",a[i]);printf("\n");}
int main(){
 int n,a[50],b[50],i;scanf("%d",&n);
 for(i=0;i<n;i++){scanf("%d",&a[i]);b[i]=a[i];}
 ms(a,0,n-1);qs(b,0,n-1);
 printf("Merge Sort: ");pr(a,n);printf("Quick Sort: ");pr(b,n);
 printf("Merge comparisons=%lld\nQuick comparisons=%lld\n",mc,qc);return 0;
}


