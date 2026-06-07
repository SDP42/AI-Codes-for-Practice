#include<stdio.h>
#include<math.h>
int f(int x)
{
    return (-(x*x)+(6*x));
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
        printf("\nCurrent X : %d\tCurrent X Value : %d",x,current);
        printf("\nLeft X : %d\tLeft X Value: %d",x-1,left);
        printf("\nRight X : %d\tRight X Value: %d",x+1,right);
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
        printf("\nMove to %d\n",next_x);
        x=next_x;
    }
    printf("\nNow Current X: %d",x);
    printf("\nValue at Current X: %d\n",f(x));
    return 0;
}