#include <stdio.h>
int main(){
    int n,i; int at[20],bt[20],ct[20],tat[20],wt[20];
    float aw=0,atv=0;
    printf("Enter number of processes: "); scanf("%d",&n);
    for(i=0;i<n;i++){ printf("P%d AT BT: ",i+1); scanf("%d%d",&at[i],&bt[i]); }
    int time=0;
    for(i=0;i<n;i++){
        if(time<at[i]) time=at[i];
        time+=bt[i]; ct[i]=time;
        tat[i]=ct[i]-at[i]; wt[i]=tat[i]-bt[i];
        aw+=wt[i]; atv+=tat[i];
    }
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0;i<n;i++) printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
    printf("Average TAT = %.2f\nAverage WT = %.2f\n",atv/n,aw/n);
    return 0;
}


