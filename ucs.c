#include<stdio.h>
#include<limits.h>
#define MAX 20
int main()
{
    int n,start,goal;
    printf("Enter Number of Nodes: ");
    scanf("%d",&n);
    int cost[MAX][MAX];
    printf("Enter Cost Matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    printf("Enter Start Node: ");
    scanf("%d",&start);
    printf("Enter Goal Node: ");
    scanf("%d",&goal);
    int g[MAX];
    int parent[MAX];
    int visited[MAX];
    for(int i=0;i<n;i++)
    {
        g[i]=INT_MAX;
        parent[i]=-1;
        visited[i]=0;
    }
    g[start]=0;
    while(1)
    {
        int current=-1;
        int minCost=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(!visited[i] && g[i]<minCost)
            {
                minCost=g[i];
                current=i;
            }
        }
        if(current==-1)
        {
            printf("No Path Found\n");
            return 0;
        }
        if(current==goal)
        {
            break;
        }
        visited[current]=1;
        for(int i=0;i<n;i++)
        {
            if(cost[current][i]>0)
            {
                int newCost=g[current]+cost[current][i];
                if(newCost<g[i])
                {
                    g[i]=newCost;
                    parent[i]=current;
                }
            }
        }
    }
    int path[MAX];
    int count=0;
    int current=goal;
    while(current!=-1)
    {
        path[count++]=current;
        current=parent[current];
    }
    printf("\nOptimal Path: ");

    for(int i=count-1;i>=0;i--)
    {
        printf("%d ",path[i]);
    }

    printf("\nTotal Cost: %d\n",g[goal]);

    return 0;
}