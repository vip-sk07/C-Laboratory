#include<stdio.h>
#include<string.h>
void main()
{
    char str[100];
    int i,j;
    printf("enter the string=");
    scanf("%s",&str);
    j=strlen(str);
    printf("reverse of string=");
    for(i=j-1;i>=0;i--)
    {
        printf("%c",str[i]);
    }
}
