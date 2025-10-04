#include<stdio.h>
int main(){
    int num,p=0;
    printf("Enter a number to find if it is prime or not\n");
    scanf(" %d",&num);
    for(int i=2;i<num;i++){
        if(num%i==0){
            p=1;
        }
    }
    if(p==1){
        printf("It is not a prime number\n");
    }else{
        printf("It is a prime number\n");
    }
}