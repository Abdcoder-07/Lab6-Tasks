#include<stdio.h>
int main(){
    int next,a=1,b=0;
    printf("The first 10 terms of fibonacci seqeuence are\n");
    for(int i=0;i<10;i++){
        if(i<=1){
            next=i;
        }else{
            next=a+b;
            b=a;
            a=next;
        }
        printf(" %d\n",next);
    }
}