#include <stdio.h>
int main(){
    int n,m,i,j,k,found; int a[10][10],r[10][10],avail[10],work[10],finish[10]={0};
    printf("Enter processes and resources: "); scanf("%d%d",&n,&m);
    printf("Allocation matrix:\n");
    for(i=0;i<n;i++)for(j=0;j<m;j++)scanf("%d",&a[i][j]);
    printf("Request matrix:\n");
    for(i=0;i<n;i++)for(j=0;j<m;j++)scanf("%d",&r[i][j]);
    printf("Available: "); for(j=0;j<m;j++){scanf("%d",&avail[j]);work[j]=avail[j];}
    do{
        found=0;
        for(i=0;i<n;i++) if(!finish[i]){
            int ok=1;
            for(j=0;j<m;j++) if(r[i][j]>work[j]) ok=0;
            if(ok){
                for(j=0;j<m;j++) work[j]+=a[i][j];
                finish[i]=1; found=1;
            }
        }
    }while(found);
    found=0;
    for(i=0;i<n;i++) if(!finish[i]){ if(!found)printf("Deadlock processes: "); printf("P%d ",i); found=1; }
    if(!found) printf("No deadlock detected.");
    printf("\n"); return 0;
}


