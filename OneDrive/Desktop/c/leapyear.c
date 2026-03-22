#include<stdio.h>
int main()
{
    int year;
    printf("enter year");
    scanf("%d",&year);
    if(year%4000==0)
    {
        printf("leaf year");
    }
    else if(year%4==0 && year%100!=0)
    {
        printf("leaf year");
    }
    else{
        printf("not  aleaf year");
    }


}