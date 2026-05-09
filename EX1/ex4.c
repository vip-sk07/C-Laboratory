#include<stdio.h>
int main()
{
    int n,d;
    printf("enter the number=");
    scanf("%d",&n);
    d=n/10;
    switch(d)
    {
        case 10:
        printf("A grade");
        break;
        case 9:
        printf("B GRADE");
        break;
        case 8:
        printf("C grade");
        break;
        case 7:
        printf("D grade");
        break;
        case 6:
        printf("E grade");
        break;
        case 5:
        printf("F grade");
        break;
        default:
        printf("fail");
    }
    return 0;
}
