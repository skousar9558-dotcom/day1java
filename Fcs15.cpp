#include <stdio.h>
int max(int a,int b){return a>b?a:b;}
int main(){
 int n,W,i,w,wt[30],p[30],dp[31][101];
 printf("Enter number of items and capacity: ");scanf("%d%d",&n,&W);
 for(i=0;i<n;i++)scanf("%d%d",&wt[i],&p[i]);
 for(i=0;i<=n;i++)for(w=0;w<=W;w++){
   if(i==0||w==0)dp[i][w]=0;
   else if(wt[i-1]<=w)dp[i][w]=max(p[i-1]+dp[i-1][w-wt[i-1]],dp[i-1][w]);
   else dp[i][w]=dp[i-1][w];
 }
 printf("Maximum Profit = %d\n",dp[n][W]);
 printf("DP Table:\n");
 for(i=0;i<=n;i++){for(w=0;w<=W;w++)printf("%d ",dp[i][w]);printf("\n");}
 return 0;
}


