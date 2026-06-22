#include<stdio.h>

int main()
{
    int i,j,n,source,u,v,totalCost=0;
    int edgeCount =1 ;
    int visited[20]={0};
    int cost[20][20];
    int min=999;
    
    printf("Enter the number of nodes: ");
    scanf("%d",&n);
    printf("Enter the source: ");
    scanf("%d",&source);
    visited[source]=1;
    printf("Enter the cost matrix:\n");
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    while(edgeCount<n)
    {
    min=999;
    for(int i=1;i<=n;i++)
    {
        if (visited[i]==1)
        {
            for(j=1;j<=n;j++)
            {
                if(visited[j]==0 && cost[i][j]<min)
                {
                    min=cost[i][j];
                    u=i;
                    v=j;  
                }
            }
        }
    }
    printf("Edge %d:(%d->%d)",edgeCount,u,v);
    totalCost+=min;
    visited[v]=1;
    edgeCount++;
    }
    printf("Total cost: %d",totalCost);
    return 0;
}