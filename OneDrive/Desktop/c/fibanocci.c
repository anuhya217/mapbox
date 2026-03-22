#include<stdio.h>
int main()
{
    int n,f0=0,f1=1,f2,fn;
    printf("enter n value");
    scanf("%d",&n);
    printf("%d",f0);
    printf("%d",f1);
    f2=f1+f0;
    while(f2<=n)
    {
        printf("%d",f2);
        f0=f1;
        f1=f2;
        f2=f0+f1;

        

    }

}