#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<limits.h>
int f(int x)
{
    return (-x*x+6*x);
}
int main()
{
    int x=0;
    int next_x;
    while(1)
    {
        int current=f(x);
        int right=f(x+1);
        int left=f(x-1);
        printf("\nCurrent_x: %d\t Value: %d\n",x,current);
        printf("\nRight X: %d\t Value: %d\n",x+1,right);
        printf("\nLeft x: %d\t Value: %d\n",x-1,left);
        if(right>current && right>=left)
        {
            next_x=x+1;
        }
        else if(left>current && left>right)
        {
            next_x=x-1;
        }
        else
        {
            break;
        }
        printf("\nNext X Value: %d\n",next_x);
        x=next_x;
    }
    printf("\nMaximum X Value: %d\n",x);
    printf("\nMaximum Vaue: %d\n",f(x));
    return 0;
}