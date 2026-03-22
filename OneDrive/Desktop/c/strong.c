#include<stdio.h>
int main()
{
    int n,r,fact,strong,sum=0;
    printf("enter number");
    scanf("%d",&n);
     strong=n;
     while(n!=0)
     {
        r=n%10;
        fact=1;
        for(int i=1;i<=r;i++)
        {
        
        fact=fact*i;
        }
        sum=sum+fact;
        
        n=n/10;
        
     }
     if(strong == sum)
     {
        printf("strong number");
     }
     else{
        printf("not a strong number");
     }
     return 0;

}