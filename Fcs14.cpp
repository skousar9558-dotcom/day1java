#include <stdio.h>
#define INF 9999
int find(int p[],int x){while(p[x]!=x)x=p[x];return x;}
int main(){
 int n,g[20][20],vis[20]={0},i,j,k,u,v,min,cost=0;
 printf("Enter number of vertices: ");scanf("%d",&n);
 for(i=0;i<n;i++)for(j=0;j<n;j++)scanf("%d",&g[i][j]);
 vis[0]=1; printf("Prim MST:\n");
 for(k=0;k<n-1;k++){
  min=INF;
  for(i=0;i<n;i++)if(vis[i])for(j=0;j<n;j++)if(!vis[j]&&g[i][j]&&g[i][j]<min)
    {min=g[i][j];u=i;v=j;}
  printf("%d - %d : %d\n",u,v,min);cost+=min;vis[v]=1;
 }
 printf("Prim total cost = %d\n",cost);
 /* Kruskal */
 int e[100][3],ec=0,p[20],cnt=0;
 for(i=0;i<n;i++)for(j=i+1;j<n;j++)if(g[i][j]){e[ec][0]=g[i][j];e[ec][1]=i;e[ec++][2]=j;}
 for(i=0;i<ec-1;i++)for(j=i+1;j<ec;j++)if(e[i][0]>e[j][0])
  {int z[3];z[0]=e[i][0];z[1]=e[i][1];z[2]=e[i][2];e[i][0]=e[j][0];e[i][1]=e[j][1];e[i][2]=e[j][2];e[j][0]=z[0];e[j][1]=z[1];e[j][2]=z[2];}
 for(i=0;i<n;i++)p[i]=i;cost=0;printf("Kruskal MST:\n");
 for(i=0;i<ec&&cnt<n-1;i++){u=find(p,e[i][1]);v=find(p,e[i][2]);if(u!=v){p[u]=v;printf("%d - %d : %d\n",e[i][1],e[i][2],e[i][0]);cost+=e[i][0];cnt++;}}
 printf("Kruskal total cost = %d\n",cost);return 0;
}


