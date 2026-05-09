#include<stdio.h>
int gcd(a,b)
{
    if(b==0)
    return a;
    else
    return gcd(b,a%b);
}
int main()
{
    int a,b,c;
    printf("enter the numbers\n");
    scanf("%d%d",&a,&b);
    c=gcd(a,b);
    printf("GCD of %d and %d is %d\n",a,b,c);
    return 0;
}
