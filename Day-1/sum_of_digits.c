//Challenge 11 — Sum of Digits
#include <stdio.h>
int main(){
    int num,digit,sum=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num>0){
        digit=num%10;
        num=num/10;
        sum=sum+digit;
    }
    printf("Sum of digits: %d",sum);
    return 0;
}