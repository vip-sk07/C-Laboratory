#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct train
{
    char s[10];
    char d[10];
    int date;
    int pass;
    char type[10];
};
void main()
{
    struct train *p;
    p=(struct train *) malloc (sizeof(struct train));
    if(p==NULL)
    {
        printf("memory allocation failed\n");
    }
    int a=0;
    printf("enter the source=");
    scanf("%s",&p->s);
    printf("enter the destination=");
    scanf("%s",&p->d);
    printf("enter the date=");
    scanf("%d",&p->date);
    printf("enter the no of passenger=");
    scanf("%d",&p->pass);
    printf("type of reservation=");
    scanf("%s",&p->type);
    printf("enter the details\n");
    printf(" from=%s\n to=%s\n date=%d\n no of passenger=%d\n type=%s\n",p->s,p->d,p->date,p->pass,p->type);
    if(strcmp(p->type,"sleeper")==0)
    {
        a=500*p->pass;
    }
    else if(strcmp(p->type,"second ac")==0)
    {
        a=1000*p->pass;
    }
    else if(strcmp(p->type,"first ac")==0)
    {
        a=1500*p->pass;
    }
    else if(strcmp(p->type,"unreservation")==0)
    {
        a=200*p->pass;
    }
    else
    {
        printf("no type is found in list\n");
    }
    printf("total amount for ticket=%d",a);
    free(p);
}
