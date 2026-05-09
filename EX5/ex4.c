#include<stdio.h>
#include<string.h>
#include<ctype.h>
void main()
{
    char str[100];
    int i,ctr,ch;
    printf("enter the string:");
    scanf("%s",str);
    i=strlen(str);
    ctr=i;
    printf("after changing case:");
    for(i=0;i<ctr;i++)
    {
        ch=islower(str[i])?toupper(str[i]):tolower(str[i]);
        putchar;
        printf("%c",ch);
    }
    printf("\n \n");
}
