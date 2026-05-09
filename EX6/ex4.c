#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *arr;
    int n,i;
    printf("enter no of subject=");
    scanf("%d",&n);
    arr=(int *) malloc(n*sizeof(int));
    for(i=0;i<n;i++)
    {
        printf("enter the marks for student %d=",i);
        scanf("%d",&arr[i]);
    }
    printf("the marks of student are\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
}
