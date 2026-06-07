#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#include<math.h>
int main()
{
    int n,start,goal;
    printf("\nEnter the number of nodes : ");
    scanf("%d",&n);
    int graph[n][n];
    int h[n];
    printf("\nCost Matrix: \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&graph[i][j]);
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
    int visited[n];
    int parent[n];
    for(int i=0;i<n;i++)
    {
        visited[i]=0;
        parent[i]=-1;
    }
    int current=start;
    while(current!=goal)
    {
        visited[current]=1;
        int next=-1;
        int minF=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(graph[current][i]==1 && !visited[i] && h[i]<minF)
            {
                minF=h[i];
                next=i;
            }
        }
        if(next==-1)
        {
            printf("\nPath Not Found\n");
            return 0;
        }
        parent[next]=current;
        current=next;
    }
    int path[n];
    int count=0;
    current=goal;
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
    return 0;
}