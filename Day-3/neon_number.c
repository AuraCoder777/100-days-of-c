//Challenge 22 — Neon Number(examples~9..)
#include <stdio.h>
int main(){
    int num=9,sq=num*num,sum=0,digit;
    while(sq>0){
        digit=sq%10;
        sum=sum+digit;
        sq=sq/10;
    }
    if(num==sum){
        printf("Neon Number.");
    }
    else{
        printf("No it is not a neon number");
    }
    return 0;
    
}