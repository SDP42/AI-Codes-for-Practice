#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<limits.h>
int n,x[10];
int place(int k,int i)
{
    for(int j=1;j<k;j++)
    {
        if(x[j]==i || abs(x[j]-i)==abs(j-k))
        {
            return 0;
        }
    }
    return 1;
}
void NQueen(int k)
{
    for(int i=1;i<=n;i++)
    {
        if(place(k,i))
        {
            x[k]=i;
            if(k==n)
            {
                printf("\nSolution: ");
                for(int j=1;j<=n;j++)
                {
                    printf("%d ",x[j]);
                }
            }
            else
            {
                NQueen(k+1);
            }
        }
    }
}
int main()
{
    printf("\nEnter the number of queens: ");
    scanf("%d",&n);
    printf("\nPossible Solutions : \n");
    NQueen(1);
    return 0;
}