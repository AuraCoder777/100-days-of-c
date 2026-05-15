//Challenge 19 — Automorphic Number(example~25..)
#include <stdio.h>
int main() {
    int num=25,digit,count=0,sq=num*num,power=1;
    int temp=num;
    while(num>0){
        digit=num%10;
        num=num/10;
        count++;
    }
    while(count>0){
        power=power*10;
        count--;
    }
    if(temp==sq%power){
        printf("Automorphic number.");
        
    }
    else{
        printf("Not an automorphic number.");
    }
    return 0;
}