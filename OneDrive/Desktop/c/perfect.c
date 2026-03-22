#include<stdio.h>
int main()
{
    int n,sum=0,perfect;
    printf("enter number");
    scanf("%d",&n);
    perfect=n;
    for(int i=1;i<n;i++)
    {
        

        if(n%i==0)
        {
            sum=sum+i;

        }
    }
    if(perfect==sum)
    {
        printf("perfect number");
    }
    else{
        printf("nnot a perfect number");
    }
    return 0;

}