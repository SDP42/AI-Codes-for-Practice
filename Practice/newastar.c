#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<limits.h>
#define MAX 20
int main()
{
    int n,start,goal;
    printf("\nEnter the number of nodes: ");
    scanf("%d",&n);
    int cost[MAX][MAX];
    int h[MAX];
    printf("\nCost Matrix: \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    printf("\nHeuristics Values: \n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&h[i]);
    }
    printf("\nEnter start node: ");
    scanf("%d",&start);
    printf("\nEnter goal node: ");
    scanf("%d",&goal);
    int g[MAX];
    int f[MAX];
    int parent[MAX];
    int visited[MAX];
    for(int i=0;i<n;i++)
    {
        g[i]=INT_MAX;
        f[i]=INT_MAX;
        parent[i]=-1;
        visited[i]=0;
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
                    f[i]=h[i]+g[i];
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
    printf("\nShortest Path\n");
    for(int i=count-1;i>=0;i--)
    {
        printf("%d ",path[i]);
    }
    printf("\nTotal Cost: %d\n",g[goal]);
    return 0;   
}