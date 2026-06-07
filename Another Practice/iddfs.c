#include<stdio.h>
#include<limits.h>
#include<math.h>
#include<stdlib.h>
#define MAX 20
int graph[20][20];
int visited[20];
int path[20];
int found=0;
int nodesExpanded=0;
void DLS(int current,int goal,int depth,int n,int pathIndex)
{
    nodesExpanded++;
    visited[current]=1;
    path[pathIndex]=current;
    if(current==goal)
    {
        printf("\nPath: ");
        for(int i=0;i<=pathIndex;i++)
        {
            printf("%d ",path[i]);
        }
        printf("\nFound at %d Depth\n",pathIndex);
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
void IDDFS(int start,int goal,int maxDepth,int n)
{
    int iterations=0;
    for(int depth=0;depth<=maxDepth;depth++)
    {
        iterations++;
        for(int i=0;i<n;i++)
        {
            visited[i]=0;
        }
        DLS(start,goal,depth,n,0);
        if(found)
        {
            printf("\nNodes Expanded: %d",nodesExpanded);
            printf("\nTotal Iterations: %d\n",iterations);
            return;
        }
    }
    printf("\nGoal Not Found\n");
}
int main()
{
    int n,start,goal,maxDepth;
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
    printf("\nEnter the Start Node: ");
    scanf("%d",&start);
    printf("\nEnter the Goal Node: ");
    scanf("%d",&goal);
    printf("\nEnter the Maximum Depth: ");
    scanf("%d",&maxDepth);
    IDDFS(start,goal,maxDepth,n);
    return 0;
}