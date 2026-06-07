#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#include<math.h>
int pruneCounts=0;
int max(int a,int b)
{
    return (a>b)?a:b;
}
int min(int a,int b)
{
    return (a<b)?a:b;
}
int alphaBeta(int depth,int nodeIndex,int isMax,int values[],int height,int alpha,int beta)
{
    if(depth==height)
    {
        return values[nodeIndex];
    }
    if(isMax)
    {
        int best=INT_MIN;
        int left=alphaBeta(depth+1,nodeIndex*2,0,values,height,alpha,beta);
        best=max(best,left);
        alpha=max(alpha,best);
        if(alpha>=beta)
        {
            pruneCounts++;
            printf("\nPruned at %d depth and %d nodeIndex\n",depth,nodeIndex*2+1);
            return best;
        }
        int right=alphaBeta(depth+1,nodeIndex*2+1,0,values,height,alpha,beta);
        best=max(best,right);
        return best;
    }
    else
    {
        int best=INT_MAX;
        int left=alphaBeta(depth+1,nodeIndex*2,1,values,height,alpha,beta);
        best=min(best,left);
        beta=min(beta,best);
        if(alpha>=beta)
        {
            pruneCounts++;
            printf("\nPruned at %d depth and %d nodeIndex\n",depth,nodeIndex*2+1);
            return best;
        }
        int right=alphaBeta(depth+1,nodeIndex*2+1,1,values,height,alpha,beta);
        best=min(best,right);
        return best;
    }
}
int main()
{
    int height,leafNodes;
    printf("\nEnter the height of the tree: ");
    scanf("%d",&height);
    leafNodes=pow(2,height);
    int values[leafNodes];
    printf("\nStart Entering %d LeafNodes Values: \n",leafNodes);
    for(int i=0;i<leafNodes;i++)
    {
        scanf("%d",&values[i]);
    }
    int result=alphaBeta(0,0,1,values,height,INT_MIN,INT_MAX);
    printf("\nOptimal Value : %d\n",result);
    printf("Total Prunings: %d\n",pruneCounts);
    return 0;
}