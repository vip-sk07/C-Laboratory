#include<stdio.h>
#include<stdlib.h>
void main()
{
    int a[100],*b,*c,*d,i,n,o=0,e=0;
    b=(int *) malloc(100*sizeof(int));
    c=(int *) malloc(100*sizeof(int));
    d=(int *) malloc(100*sizeof(int));
    if(b==NULL || c==NULL || d==NULL)
    {
        printf("memory allocation is failed\n");
        return;
    }
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the element\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {
            *(d+e++)=a[i];
        }
        else
        {
            *(c+o++)=a[i];
        }
    }
    for(i=0;i<o;i++)
    {
        *(b+i)=*(c+i);
    }
    for(i=0;i<e;i++)
    {
        *(b+o+i)=*(d+i);
    }
    printf("after shorting\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",*(b+i));
    }
    free(b);
    free(c);
    free(d);
}
