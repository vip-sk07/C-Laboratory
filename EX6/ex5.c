#include<stdio.h>
#include<stdlib.h>
void main()
{
    int a=-1,b=1,c,i,n;
    int *ptr1,*ptr2,*ptr3;
    ptr1=&a;
    ptr2=&b;
    ptr3=&c;
    printf("enter the limit=");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        *ptr3=*ptr1+*ptr2;
        printf("%d\t",*ptr3);
        *ptr1=*ptr2;
        *ptr2=*ptr3;
    }
}
