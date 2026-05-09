#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,i,t;
    printf("enter the no of elements=");
    scanf("%d",&n);
    int *arr;
    arr=(int *) calloc(n,sizeof(int));
    if(arr=='\0')
    {
        printf("memory allocation is failed\n");
        return 0;
    }
    printf("enter the elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n/2;i++)
    {
        t=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=t;
    }
    printf("reversed element\n");
    for(i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
