#include<stdio.h>
#include<stdlib.h>
#include<math.h>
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
        int left=f(x-1);
        int right=f(x+1);
        printf("\nValue at x=%d\t f(x)=%d",x,current);
        printf("\nValue at x=%d\t f(x)=%d",x-1,left);
        printf("\nValue at x=%d\t f(x)=%d\n",x+1,right);
        if(right>current && right>=left)
        {
            next_x=x+1;
        }
        if(left>current && left>right)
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
    printf("\nFinal Value of x=%d\n",x);
    printf("\nFinal Value of Solution=%d\n",f(x));
    return 0;
}