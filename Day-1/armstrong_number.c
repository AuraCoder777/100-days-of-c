//Challenge 6 — Armstrong Number
#include <stdio.h>
int main(){
    int num=153,digit,sum=0,temp;
    temp=num;
    while(num>0){
        digit=num%10;
        num=num/10;
        sum=sum+digit*digit*digit;
    }
    if(temp==sum){
        printf("It is an armstrong number!");

    }
    else{
        printf("It is not an armstrong number");
    }
return 0;
}
