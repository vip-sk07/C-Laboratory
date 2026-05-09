#include<stdio.h>
#include<string.h>
#include<ctype.h>
void rev(char str[])
{
    int l,i;
    char t;
    l=strlen(str);
    for(i=0;i<l/2;i++)
    {
        t=str[i];
        str[i]=str[l-i-1];
        str[l-i-1]=t;
    }
}
void up(char str[])
{
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        str[i]=toupper(str[i]);
    }
}
void lw(char str[])
{
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        str[i]=tolower(str[i]);
    }
}
void main()
{
    char str[100];
    int choice,t;
    printf("enter the string=");
    scanf("%s",&str);
    printf("enter the choice=");
    printf("1.reverse\n");
    printf("2.convert to uppercase\n");
    printf("3.convert to lowercase\n");
    printf("4.length\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        rev(str);
        printf("reverse string=%s",str);
        break;
        case 2:
        up(str);
        printf("uppercase string=%s",str);
        break;
        case 3:
        lw(str);
        printf("lowercase string=%s",str);
        break;
        case 4:
        printf("length of string is=%d",strlen(str));
        break;
        default:
        printf("invalid choice");
        break;
    }
}
