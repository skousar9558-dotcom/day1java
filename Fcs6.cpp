#include <stdio.h>
int main(){
    int n,i,j,done=0,time=0,idx,min;
    int at[20],bt[20],ct[20],tat[20],wt[20],used[20]={0};
    float aw=0,atv=0;
    printf("Enter number of processes: "); scanf("%d",&n);
    for(i=0;i<n;i++){printf("P%d AT BT: ",i+1);scanf("%d%d",&at[i],&bt[i]);}
    while(done<n){
        idx=-1; min=1000000;
        for(i=0;i<n;i++)
            if(!used[i] && at[i]<=time && bt[i]<min){min=bt[i];idx=i;}
        if(idx==-1){time++;continue;}
        time+=bt[idx]; ct[idx]=time; tat[idx]=ct[idx]-at[idx];
        wt[idx]=tat[idx]-bt[idx]; used[idx]=1; done++;
        aw+=wt[idx]; atv+=tat[idx];
    }
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0;i<n;i++)printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
    printf("Average TAT = %.2f\nAverage WT = %.2f\n",atv/n,aw/n);
    return 0;

