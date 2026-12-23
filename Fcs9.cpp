#include <stdio.h>
int main(){
    int n,m,i,j,p,count=0,found; int a[10][10],mx[10][10],need[10][10],av[10],req[10],w[10],fin[10]={0};
    scanf("%d%d",&n,&m);
    for(i=0;i<n;i++)for(j=0;j<m;j++)scanf("%d",&a[i][j]);
    for(i=0;i<n;i++)for(j=0;j<m;j++){scanf("%d",&mx[i][j]);need[i][j]=mx[i][j]-a[i][j];}
    for(j=0;j<m;j++)scanf("%d",&av[j]);
    printf("Process requesting resources: ");scanf("%d",&p);
    for(j=0;j<m;j++)scanf("%d",&req[j]);
    for(j=0;j<m;j++)if(req[j]>need[p][j]||req[j]>av[j]){printf("Request cannot be granted.");return 0;}
    for(j=0;j<m;j++){av[j]-=req[j];a[p][j]+=req[j];need[p][j]-=req[j];w[j]=av[j];}
    while(count<n){
        found=0;
        for(i=0;i<n;i++)if(!fin[i]){
            int ok=1;for(j=0;j<m;j++)if(need[i][j]>w[j])ok=0;
            if(ok){for(j=0;j<m;j++)w[j]+=a[i][j];fin[i]=1;count++;found=1;}
        }
        if(!found)break;
    }
    if(count==n)printf("Request can be safely granted.");
    else printf("Request cannot be granted; unsafe state.");
    return 0;
}


