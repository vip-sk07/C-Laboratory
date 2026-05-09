#include<stdio.h>
void main()
{
    int a,b,c;
    char n;
    printf("enter the number\n");
    scanf("%d%d",&a,&b);
    printf("enter the operator=");
    scanf("\n%c",&n);
    switch(n)
    {
        case '+':
        c=a+b;
        printf("addition=%d",c);
        break;
        case '-':
        c=a-b;
        printf("subraction=%d",c);
        break;
        case '*':
        c=a*b;
        printf("multiplication=%d",c);
        break;
        case '/':
        c=a/b;
        printf("division=%d",c);
        break;
        default:
        printf("invalid\n");
        break;
    }
}
