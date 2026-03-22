#include <stdio.h>
#include<unistd.h>
int main() {
    // Write C code here
    int p;
    p=fork();
    if(p>0){

        printf("parent is %d\n",getpid());

        printf("child class %d\n",p);

    }
    else if(p==0){
        printf("child class %d\n",getpid());

        printf("parent class %d\n",getppid());

    }
    else{
        printf("error");
    }
    return 0;
}
