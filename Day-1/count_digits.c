//Challenge 12 — Count Digits
#include <stdio.h>
int main(){
    int num,digit,count=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num>0){
        digit=num%10;
        if(digit!=0){
            count++;
        }
        num=num/10;
    }
    printf("No of digits: %d",count);
    return 0;

}