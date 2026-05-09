#include<stdio.h>
void main()
{
    FILE *fptr;
    char name[100];
    int age;
    fptr=fopen("file.txt","r");
    if(fptr==NULL)
    {
        printf("it is null\n");
    }
    while(fscanf(fptr,"%s%d",name,&age)==2)
    {
        printf("name=%s\n",name);
        printf("age=%d\n",age);
    }
    fclose(fptr);
}
