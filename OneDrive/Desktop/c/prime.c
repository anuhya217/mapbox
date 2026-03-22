#include<stdio.h>
int main()
{
    int num,count=0;
    printf("enter a number");
    scanf("%d",&num);
    for(int i=0;i<=num;i++)
    {
        if(num%i==0)
        {
            count=count+1;

        }
    }
    if(count==2)
    {
        printf(" %d prime number",num);

    }
    else{
        printf(" %d it is not  a prime number",num);
    }
    

}

