#include<stdio.h>
int main()
{
    int n,arm,r,temp=0;
    printf("entera number");
    scanf("%d",&n);
    arm=n;
    while(n!=0)
    {
        r=n%10;
        temp=temp+r*r*r;
        n=n/10;
    }
    if(arm==temp)
    {
        printf("%d is a armstrong",arm);
    }
    else{
        printf("%d not a armstrong",arm);
    }

}