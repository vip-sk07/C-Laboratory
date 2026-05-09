#include<stdio.h>
void swap(int *a,int *b)
{
    int t;
    t=*a;
    *a=*b;
    *b=t;
}
void main()
{
    int a,b;
    printf("enter the value a=");
    scanf("%d",&a);
    printf("enter the value b=");
    scanf("%d",&b);
    swap(&a,&b);
    printf("after swapping\n");
    printf("a=%d\n",a);
    printf("b=%d\n",b);
}
