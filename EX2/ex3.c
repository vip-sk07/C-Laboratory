#include<stdio.h>
void main()
{
    int r,s=0,n;
    printf("enter the number=");
    scanf("%d",&n);
    while(n>0)
    {
        r=n%10;
        n=n/10;
        s=s+r;
    }
    printf("sum of digit=%d",s);
}
