#include<stdio.h>
#include<math.h> 
int main() 
{
    int base = 2;
    int exp = 1;
    int result;
    
    // calculates the power
    result = pow(base, exp);
    
    // %lf used for double
    printf("%d ^ %d = %d\n", base, exp, result);
    
    // following can be used for precision setting
    printf("%d ^ %d = %.2d", base, exp, result);

    return 0;
}