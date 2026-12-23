include <stdio.h>
int main(){
  #  int n,m,i,j,count=0,found; int alloc[10][10],max[10][10],need[10][10],avail[10],work[10],finish[10]={0},safe[10];
    scanf("%d%d",&n,&m);
    for(i=0;i<n;i++)for(j=0;j<m;j++)scanf("%d",&alloc[i][j]);
    for(i=0;i<n;i++)for(j=0;j<m;j++){scanf("%d",&max[i][j]);need[i][j]=max[i][j]-alloc[i][j];}
    for(j=0;j<m;j++){scanf("%d",&avail[j]);work[j]=avail[j];}
    while(count<n){
        found=0;
        for(i=0;i<n;i++)if(!finish[i]){
            int ok=1;
            for(j=0;j<m;j++)if(need[i][j]>work[j])ok=0;
            if(ok){
                for(j=0;j<m;j++)work[j]+=alloc[i][j];
                finish[i]=1; safe[count++]=i; found=1;
            }
        }
        if(!found)break;
    }
    if(count==n){printf("System is SAFE\nSafe sequence: ");for(i=0;i<n;i++)printf("P%d ",safe[i]);}
    else printf("System is UNSAFE");
    printf("\n"); return 0;
}


