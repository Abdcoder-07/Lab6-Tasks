#include<stdio.h>
int main(){
    int num,f=1;
    printf("Enter a number to find its factorial\n");
    scanf(" %d",&num);
    if(num==0 || num==1){
        printf("Factorial of %d= %d",num,f);
    }else{
        for(int i=1;i<=num;i++){
            f=f*i;
        }
        printf("Factorial of %d= %d",num,f);
    }

}