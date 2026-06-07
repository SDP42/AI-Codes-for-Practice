#include<stdio.h>
#include<limits.h>
#define MAX 20
int main()
{
    int n,start,goal;
    printf("\nEnter the number of nodes: ");
    scanf("%d",&n);
    int graph[MAX][MAX];
    int h[MAX];
    printf("\nAdjacency Matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&graph[i][j]);
        }
    }
    printf("\nEnter Heuristic Values:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&h[i]);
    }
    printf("\nEnter Start Node: ");
    scanf("%d",&start);
    printf("\nEnter Goal Node: ");
    scanf("%d",&goal);
    int visited[MAX];
    int parent[MAX];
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
        int minH=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(graph[current][i]==1 &&
               !visited[i] &&
               h[i]<minH)
            {
                minH=h[i];
                next=i;
            }
        }
        if(next==-1)
        {
            printf("\nNo Path Found\n");
            return 0;
        }
        parent[next]=current;
        current=next;
    }
    int path[MAX];
    int count=0;
    current=goal;
    while(current!=-1)
    {
        path[count++]=current;
        current=parent[current];
    }
    printf("\nPath: ");
    for(int i=count-1;i>=0;i--)
    {
        printf("%d ",path[i]);
    }
    printf("\n");
    return 0;
}