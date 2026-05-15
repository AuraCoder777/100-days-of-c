//Challenge 23 — Spy Number(example~123..)
#include <stdio.h>
int main(){
    int num=123,digit,sum=0,prod=1;
    while(num>0){
        digit=num%10;
        sum=sum+digit;
        prod=prod*digit;
        num=num/10;
    }
    if(sum==prod){
        printf("Spy number.");

    }
    else{
        printf("No it is not a spy number.");
    }
    return 0;
}