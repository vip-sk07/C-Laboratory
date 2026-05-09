#include<stdio.h>
long fact(long n)
{
    long f;
    if(n==0 ||n==1)
    f=1;
    else
    f=n*fact(n-1);
    return(f);
}
void main()
{
    long n,s;
    printf("enter t6he number=");
    scanf("%ld",&n);
    s=fact(n);
    printf("factorial=%ld",s);
}
