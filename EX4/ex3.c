#include<stdio.h>
void main()
{
    int a[5],i,max,min;
    printf("enter the element of array\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for(i=0;i<5;i++)
    {
        if(min>a[i])
        {
            min=a[i];
        }
        if(max<a[i])
        {
            max=a[i];
        }
    }
    printf("maximum=%d\n",max);
    printf("minimum=%d\n",min);
}
