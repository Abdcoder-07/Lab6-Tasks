#include<stdio.h>
int main(){
    int num;
    printf("Enter a number or 0 to stop\n");
    scanf(" %d",&num);
    while(num !=0){
        printf("Enter a number or 0 to stop\n");
        scanf(" %d",&num);
    }
}