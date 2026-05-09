#include<stdio.h>
#include<string.h>
void main()
{
    char str[50],b;
    int i,l=0;
    printf("enter the string=");
    scanf("%s",&str);
    printf("enter the search character=");
    scanf("\n%c",&b);
    for(i=0;i<strlen(str);i++)
    {
        if(str[i]!='\0')
        {
            if(b==str[i])
            {
                l++;
            }
        }
    }
    printf("character count=%d",l);
}
