#include<stdio.h>
int reverse(int n)
{
    int s=0,r;
    while(n!=0)
    {
        r=n%10;
        s=s*10+r;
        n=n/10;
    }
    return s;
}
int palindrome(int n)
{
    int t=reverse(n);
    return n==t;
}
void main()
{
    int n;
    printf("enter the number=");
    scanf("%d",&n);
    if(palindrome(n))
    {
        printf("it is palindrome numbers");
    }
    else
    {
        printf("it is not palindrome number ");
    }
}
#include<stdio.h>
