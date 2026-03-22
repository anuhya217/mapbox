#include<stdio.h>
int main()
{
    int n,rev=0,r,pall;
    printf("enter number");
    scanf("%d",&n);
    pall=n;
    while(n!=0)
    {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    if(pall==rev)
    {
        printf("%d is a pall",pall);
    }
    else{
        printf("%d not a pall",pall);
    }
}