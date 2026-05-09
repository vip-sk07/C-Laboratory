#include<stdio.h>
#include<string.h>
union bus
{
    char s[10];
    char d[10];
    int date;
    int pass;
    char type[10];
};
void main()
{
    union bus b;
    union bus *p;
    p=&b;
    int a=0;
    printf("enter source=");
    scanf("%s",&p->s);
    printf("enter the destination=");
    scanf("%s",&p->d);
    printf("enter date=");
    scanf("%d",&p->date);
    printf("enter the passanger=");
    scanf("%d",&p->pass);
    printf("type of reservation=");
    scanf("%s",&p->type);
    printf("ticket details\n");
    printf(" from=%s\n to=%s\n type of reservation=%s\n number of passanger=%d\n",p->s,p->d,p->type,p->pass);
    if(strcmp(p->type,"sleeper")==0)
    {
        a=500*p->pass;
    }
    else if(strcmp(p->type,"normal")==0)
    {
        a=100*p->pass;
    }
    else
    {
        printf("not found in list");
    }
    printf("total amount=%d",a);
}
