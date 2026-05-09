#include<stdio.h>
void main()
{
    FILE *fp;
    int n;
    char a[100];
    printf("press 1->read\n2->write\n3->append\nenter n:");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        fp=fopen("a.bin","rb");
        fgets(a,15,fp);
        printf("%s",a);
        fclose(fp);
        break;
        case 2:
        printf("enter string:\n");
        scanf("%s",&a);
        fp=fopen("a.bin","wb");
        fputs(a,fp);
        fgets(a,15,fp);
        fclose(fp);
        break;
        case 3:
        printf("enter string:");
        scanf("%s",&a);
        fp=fopen("a.bin","ab");
        fputs(a,fp);
        fgets(a,15,fp);
        fclose(fp);
        break;
        default:
        printf("try again");
        break;
    }
}
