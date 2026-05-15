//Challenge 20 — Harshad Number(examples~18,21...)
#include <stdio.h>
int main(){
    int num=18,digit,sum=0;
    while(num>0){
        digit=num%10;
        num=num/10;
        sum=sum+digit;
        
    }
    if (num%sum==0){
        printf("Harshad number.");
    }
    else{
        printf("No it is not a harshad number.");
    }
    return 0;
}