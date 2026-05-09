#include<stdio.h>
void main()
{
    FILE *fptr1,*fptr2;
    char filename[100];
    int a;
    printf("enter file name\n");
    scanf("%s",filename);
    fptr1=fopen(filename,"r");
    if(fptr1==NULL)
    {
        printf("null");
    }
    printf("enter the filename");
    scanf("%s",filename);
    fptr2=fopen(filename,"w");
    while((a=fgetc(fptr1))!=EOF)
    {
        fputc(a,fptr2);
    }
    printf("contents copied to %s\n",filename);
    fclose(fptr1);
    fclose(fptr2);
}
