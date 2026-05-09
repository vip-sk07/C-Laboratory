#include<stdio.h>
int fib(int n)
{
    if(n==0)
    return 0;
    if(n==1)
    return 1;
    else
    return fib(n-1)+fib(n-2);
}
void main()
{
    int n,i;
    printf("enter the limit\n");
    scanf("%d",&n);
    printf("fibonacci series\n");
    for(i=0;i<=n;i++)
    {
        printf("%d\t",fib(i));
    }
}
