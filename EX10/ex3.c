#include<stdio.h>
void main()
{
    char a;
    FILE *fptr1,*fptr2,*fptr3;
    fptr1=fopen("d.bin","rb");
    fptr2=fopen("e.bin","rb");
    fptr3=fopen("f.bin","wb");
    if(fptr1==NULL||fptr2==NULL||fptr3==NULL)
    {
        printf("error");
    }
    while((a=fgetc(fptr1))!=EOF)
    {
        fputc(a,fptr3);
    }
    while((a=fgetc(fptr2))!=EOF)
    {
        fputc(a,fptr3);
    }
    printf("contents has been copied");
    fclose(fptr1);
    fclose(fptr2);
    fclose(fptr3);
}
