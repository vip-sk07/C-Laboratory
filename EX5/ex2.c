#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,v=0,c=0;
    printf("enter the string:");
    scanf("%s",&str);
    for(i=0;i<strlen(str);i++)
    {
        if(str[i]!='0')
        {
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            {
                v++;
            }
            else
            {
                c++;
            }
        }
    }
    printf("no of vowels:%d\n",v);
    printf("no of consonant:%d\n",c);
    return 0;
}
