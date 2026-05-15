#include <stdio.h>
int main(){
    int num,digit,rev=0,temp;
    printf("Enter number: ");
    scanf("%d",&num);
    temp=num;
    while(num>0){
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;

    }
    if (temp==rev){
        printf("It is palindrome number!");
    }
    else{
        printf("It is not a palindrome number.");
    }
}