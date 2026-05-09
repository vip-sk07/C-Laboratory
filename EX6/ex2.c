#include<stdio.h>
#include<string.h>
void main()
{
    char str[100],n,*ptr;
    int i,l,f=0;
    printf("enter the string=");
    scanf("%s",str);
    getchar();
    printf("enter the target=");
    scanf("%c",&n);
    ptr=str;
    l=strlen(str);
    for(i=0;i<l;i++)
    {
        if(*(ptr+i)==n)
        {
            f=1;
            printf("the element is found at index %d for character '%c'\n",i,n);
            break;
        }
    }
    if(f==0)
    {
        printf("the element is not fount");
    }
}
