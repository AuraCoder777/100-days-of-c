//Challenge 16 --- Largest digit in a number
#include <stdio.h>
int main(){
    int num,digit,large=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num>0){
        digit=num%10;
        if(digit>large){
            large=digit;
        }
        num=num/10;
    }
    printf("Largest digit: %d",large);
    return 0;
}