//Challenge 14 — Number Frequency
#include <stdio.h>
int main(){
    int num,input,digit,count=0;
    printf("Enter a large number: ");
    scanf("%d",&num);
    printf("Enter a number to check its occurence: ");
    scanf("%d",&input);
    while(num>0){
        digit=num%10;
        if(digit==input){
            count++;

        }
        num=num/10;
    }
    printf("The number %d has occured %d times.",input,count);
    return 0;
}
