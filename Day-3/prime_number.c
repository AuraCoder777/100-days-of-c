//Challenge 25 — Prime Number(examples~2,3,5,7...)
#include <stdio.h>
int main(){
    int num,i,count=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    for(i=1;i<=num;i++){
        if(num%i==0){
            count++;
        }
    }
    if(count==2){
        printf("Prime number.");
    }
    else{
        printf("No it not a prime number.");
    }
    return 0;
}