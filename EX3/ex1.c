#include<stdio.h>
int add(int a,int b)
{
    int c=a+b;
    return c;
}
int sub(int a,int b)
{
    int d=a-b;
    return d;
}
void main()
{
    int a,b,c,d;
    printf("enter the numbers\n");
    scanf("%d%d",&a,&b);
    printf("addition=%d\n",add(a,b));
    printf("subraction=%d\n",sub(a,b));
}
