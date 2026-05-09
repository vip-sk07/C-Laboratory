#include<stdio.h>
#include<stdlib.h>
struct student
{
    char name[10];
    int m1,m2,m3,m4,m5;
    int total;
    float avg;
};
int main()
{
    struct student *a;
    int i,n;
    printf("enter number of students:");
    scanf("%d",&n);
    a=(struct student *) malloc (n*sizeof(struct student));
    if(a==NULL)
    {
        printf("memory allocation failed\n");
        return 1;
    }
    for(i=0;i<n;i++)
    {
        printf("enter the name of student %d:",i+1);
        scanf("%s",(a+i)->name);
        printf("enter the marks of 5subject for student %d:\n",i+1);
        scanf("%d%d%d%d%d",&(a+i)->m1,&(a+i)->m2,&(a+i)->m3,&(a+i)->m4,&(a+i)->m5);
    }
    for(i=0;i<n;i++)
    {
        (a+i)->total=(a+i)->m1+(a+i)->m2+(a+i)->m3+(a+i)->m4+(a+i)->m5;
        (a+i)->avg=(a+i)->total/5;
    }
    for(i=0;i<n;i++)
    {
        printf(" total and average for %s:\n total=%d\n average=%2.f\n",(a+i)->name,(a+i)->total,(a+i)->avg);
    }
    free(a);
    return 0;
}
