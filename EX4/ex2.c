#include<stdio.h>
void main()
{
    int a[5],i,n,s=0;
    printf("enter the element in array\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the search element=");
    scanf("%d",&n);
    for(i=0;i<5;i++)
    {
        if(a[i]==n)
        {
            s=1;
        }
    }
    if(s==1)
    {
        printf("the element is present in array");
    }
    else
    {
        printf("the element is not  present in array");
    }
}
