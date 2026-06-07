#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#include<math.h>
int main()
{
    int n,start,goal;
    printf("\nEnter the number of nodes : ");
    scanf("%d",&n);
    int cost[n][n];
    int h[n];
    printf("\nCost Matrix: \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    printf("\nHeuristics Value: \n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&h[i]);
    }
    printf("\nEnter the start node: ");
    scanf("%d",&start);
    printf("\nEnter the goal node: ");
    scanf("%d",&goal);
    int g[n];
    int f[n];
    int visited[n];
    int parent[n];
    for(int i=0;i<n;i++)
    {
        g[i]=INT_MAX;
        f[i]=INT_MAX;
        visited[i]=0;
        parent[i]=-1;
    }
    g[start]=0;
    f[start]=h[start];
    while(1)
    {
        int current=-1;
        int minF=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(!visited[i] && f[i]<minF)
            {
                minF=f[i];
                current=i;
            }
        }
        if(current==-1)
        {
            printf("\nPath Not Found\n");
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
                int newG=g[current]+cost[current][i];
                if(newG<g[i])
                {
                    g[i]=newG;
                    f[i]=g[i]+h[i];
                    parent[i]=current;
                }
            }
        }
    }
    int path[n];
    int count=0;
    int current=goal;
    while(current!=-1)
    {
        path[count++]=current;
        current=parent[current];
    }
    printf("\nShortest Path: ");
    for(int i=count-1;i>=0;i--)
    {
        printf("%d ",path[i]);
    }
    printf("\nGoal Node Cost: %d\n",g[goal]);
    return 0;
}