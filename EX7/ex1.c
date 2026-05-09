#include<stdio.h>
struct student
{
    char name[10];
    int m1,m2,m3,m4,m5,m6;
    int total;
    float avg;
};
int main()
{
    struct student a[10];
    int i,n;
    printf("enter no of students:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter name of student %d=",i+1);
        scanf("%s",a[i].name);
        printf("enter the 6 subject marks of student %d\n",i+1);
        scanf("%d%d%d%d%d%d",&a[i].m1,&a[i].m2,&a[i].m3,&a[i].m4,&a[i].m5,&a[i].m6);
    }
    for(i=0;i<n;i++)
    {
        a[i].total=a[i].m1+a[i].m2+a[i].m3+a[i].m4+a[i].m5+a[i].m6;
        a[i].avg=a[i].total/6;
        printf(" total and avg marks for %s\n total=%d\n average=%2f\n",a[i].name,a[i].total,a[i].avg);
    }
    return 0;
}
