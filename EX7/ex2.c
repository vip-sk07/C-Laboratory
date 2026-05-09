#include<stdio.h>
#include<string.h>
struct train
{
    char s[10];
    char d[10];
    int date;
    int pass;
    char type[10];
}b;
void main()
{
    struct train b;
    int a=0;
    printf("enter source=");
    scanf("%s",&b.s);
    printf("enter the destination=");
    scanf("%s",&b.d);
    printf("enter the date=");
    scanf("%d",&b.date);
    printf("enter the no of passager=");
    scanf("%d",&b.pass);
    printf("type of reservation=");
    scanf("%d",&b.type);
    printf(" ticket details are\n");
    printf(" from=%s\n to=%s\n type of reservation=%s\n number of passanger=%d\n",b.s,b.d,b.type,b.pass);
    if(strcmp(b.type,"sleeper"))
    {
        a=500*b.pass;
    }
    else if(strcmp(b.type,"third class ac"))
    {
        a=1000*b.pass;
    }
    else if(strcmp(b.type,"second class ac"))
    {
        a=1500*b.pass;
    }
    else if(strcmp(b.type,"first class ac"))
    {
        a=2000*b.pass;
    }
    else if(strcmp(b.type,"unreserved"))
    {
        a=100*b.pass;
    }
    else
    {
        printf("no type is founded\n");
    }
    printf("total amount=%d",a);
}
