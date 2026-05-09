#include<stdio.h>
void main()
{
    int n,r,s=0,t;
    printf("enter the number=");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        r=n%10;
        n=n/10;
        s=s*10+r;
    }
    if(t==s)
    printf("it is palidrome");
    else
    printf("it is not palidrom");
}
