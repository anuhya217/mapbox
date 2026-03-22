#include<stdio.h>
int main()
{
    int n,r,k;
    printf("enter number");
    scanf("%d",&n);
    
    k=n*n;
    r=k%10;
    if(n==r)
    {
    printf("automorphic number");
    }
    else{
        printf("not a automorphic number");
    }

}