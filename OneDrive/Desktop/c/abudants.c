#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("enter a number");
    scanf("%d",&n);
    for(int i=1;i<n;i++)
    {
    if(n%i==0)
    {
    sum=sum+i;
    }
    }
     if(sum>n)
     {
        printf("abudant number");
     }
     else{
        printf("not a abudant number");
     }
    


}