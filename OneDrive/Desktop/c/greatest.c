#include<stdio.h>
int main()
{
    int a,b;
    printf("enter numbers");
    scanf("%d %d",&a,&b);
    if(a>b)
    {
        printf("a is graetaest");

    }
     else if(a==b)
    {
        printf("both are equal");
    }

    else
    {
        printf("b is greatest");
    }
    
    }