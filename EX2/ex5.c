#include<stdio.h>
void main()
{
    int n,i,f=1,p=0,c;
    printf("enter the limit=\n");
    scanf("%d",&n);
    printf("fibonacci series\n");
    printf("%d\t%d\t",p,f);
    for(i=3;i<=n;i++)
    {
        c=p+f;
        p=f;
        f=c;;
        printf("%d\t",c);
    }
}
