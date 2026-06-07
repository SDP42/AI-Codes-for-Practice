#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<limits.h>
int graph[20][20];
int visited[20];
int path[20];
int found=0;
int nodesExplored=0;
void DLS(int current,int goal,int depth,int n,int pathIndex)
{
    nodesExplored++;
    visited[current]=1;
    path[pathIndex]=current;
    if(current==goal)
    {
        printf("\nPath\n");
        for(int i=0;i<=pathIndex;i++)
        {
            printf("%d ",path[i]);
        }
        printf("\nDepth Found: %d\n",pathIndex);
        found=1;
        return;
    }
    if(depth==0)
    {
        return;
    }
    for(int i=0;i<n;i++)
    {
        if(graph[current][i]==1 && !visited[i] && !found)
        {
            DLS(i,goal,depth-1,n,pathIndex+1);
        }
    }
    visited[current]=0;
}
void IDDFS(int start,int goal,int maxdepth,int n)
{
    int iterations=0;
    for(int depth=0;depth<=maxdepth;depth++)
    {
        iterations++;
        for(int i=0;i<n;i++)
        {
            visited[i]=0;
        }
        DLS(start,goal,depth,n,0);
        if(found)
        {
            printf("\nTotal Nodes Explored: %d\n",nodesExplored);
            printf("\nTotal Iterations: %d\n",iterations);
            return;
        }
    }
    printf("\nGoal Not Found\n");
}
int main()
{
    int n,start,goal,maxdepth;
    printf("\nEnter the number of nodes: ");
    scanf("%d",&n);
    printf("\nAdjacency Matrix: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&graph[i][j]);
        }
    }
    printf("\nEnter the start Node: ");
    scanf("%d",&start);
    printf("\nEnter the goal Node: ");
    scanf("%d",&goal);
    printf("\nEnter the max Depth: ");
    scanf("%d",&maxdepth);
    IDDFS(start,goal,maxdepth,n);
    return 0;
}