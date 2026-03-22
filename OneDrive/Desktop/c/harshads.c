#include<stdio.h>
int main()
{
    int n,r,sum=0;
    printf("enter number");
    scanf("%d",&n);
    while(n!=0)
    {
    r=n%10;
    sum=sum+r;
    n=n/10;
    
    }
    printf("%d",sum);
    
    if(n%sum==0)
    {
        printf("harshads number");
    }
    else{
        printf("not a harshads number");
    }
    
    

    
}