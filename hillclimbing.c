#include<stdio.h>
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
        printf("Current x=%d,f(x)=%d\n",x,current);
        printf("Neighbor x=%d,f(x)=%d\n",x+1,right);
        printf("Neighbor x=%d,f(x)=%d\n",x-1,left);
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
        printf("\nMove to x=%d\n\n",next_x);
        x=next_x;
    }
    printf("\nMaximum found at x=%d\n",x);
    printf("Maximum value f(x)=%d\n",f(x));
    return 0;
}