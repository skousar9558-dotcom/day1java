#include <stdio.h>
int main(){
    int a[50],n,key,i,low,high,mid,lin=0,bin=0,pos=-1;
    printf("Enter n: ");scanf("%d",&n);
    printf("Enter sorted elements: ");for(i=0;i<n;i++)scanf("%d",&a[i]);
    printf("Enter key: ");scanf("%d",&key);
    for(i=0;i<n;i++){lin++;if(a[i]==key){pos=i;break;}}
    printf("Linear Search: %s, comparisons=%d\n",pos>=0?"Found":"Not Found",lin);
    low=0;high=n-1;pos=-1;
    while(low<=high){
        mid=(low+high)/2;bin++;
        if(a[mid]==key){pos=mid;break;}
        else if(key<a[mid])high=mid-1;else low=mid+1;
    }
    printf("Binary Search: %s, comparisons=%d\n",pos>=0?"Found":"Not Found",bin);
    return 0;
}


