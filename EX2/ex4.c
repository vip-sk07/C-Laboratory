#include<stdio.h>
void main()
{
    int n,r,t,s=0;
    printf("enter the number=");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        r=n%10;
        n=n/10;
        s=s+r*r*r;
    }
    if(t==s)
    printf("armstrong number");
    else
    printf("not armstrong number");
}
