#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter numbers");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("a is largest");
    }
    else if(b>a && b>c)
    {
        printf("b is larger");

    }
    else{
        
        printf(" c is largest");
    }
}