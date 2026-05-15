//Challenge 7— Count Even and Odd Digits
#include <stdio.h>
int main(){
    int num,digit,even=0,odd=0;
    printf("Enter your number: ");
    scanf("%d",&num);
    while(num>0){
        digit=num%10;
        if(digit%2==0){
            even++;
        }
        else{
            odd++;
        }
        num=num/10;
        
    }
    printf("Even digits: %d\n",even);
    printf("Odd digits: %d",odd);

    return 0;

}