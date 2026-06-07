#include<stdio.h>
#include<math.h>
int max(int a,int b)
{
    return (a>b)?a:b;
}
int min(int a,int b)
{
    return (a<b)?a:b;
}
int minimax(int depth,int nodeIndex,int isMax,int values[],int height)
{
    if(depth==height)
    {
        return values[nodeIndex];
    }
    if(isMax)
    {
        return max(minimax(depth+1,nodeIndex*2,0,values,height),minimax(depth+1,nodeIndex*2+1,0,values,height));
    }
    else
    {
        return min(minimax(depth+1,nodeIndex*2,1,values,height),minimax(depth+1,nodeIndex*2+1,1,values,height));
    }
}
int main()
{
    int height;
    printf("\nEnter the height of the Tree: ");
    scanf("%d",&height);
    int leafNodes=pow(2,height);
    int values[leafNodes];
    printf("\nStart Entering %d LeafNodes Values\n",leafNodes);
    for(int i=0;i<leafNodes;i++)
    {
        scanf("%d",&values[i]);
    }
    int result=minimax(0,0,1,values,height);
    printf("\nOptimal Result : %d\n",result);
    return 0;
}