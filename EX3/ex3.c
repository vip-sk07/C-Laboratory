#include<stdio.h>
void table(int n)
{
    int i;
    printf("multiplication table=%d\n",n);
    for(i=1;i<=10;i++)
    {
        int m=i*n;
        printf("%d""*""%d""=""%d\n",i,n,m);
    }
}
int main()
{
    int n;
    printf("enter the number=");
    scanf("%d",&n);
    table(n);
    return 0;
}
