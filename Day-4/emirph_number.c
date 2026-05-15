//Challenge 27 — Emirp Number(examples~13,31...)
#include <stdio.h>

int main() {
    int num=13,digit,rev=0,count=0,temp=num,i;

    for(i=1;i<=num;i++){
        if(num%i==0){
            count++;
        }
        
    }
        if(count==2){
            printf("%d is a prime number.\n",num);
        

        }
        else{
            printf("Not an Emirp number.\n");
            
        }

    while(num>0){
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    count=0;
    for(i=1;i<=rev;i++){
        if(rev%i==0){
            count++;

        }
        
    }
    if(count==2 && rev!=temp){
            printf("%d is a prime number.\nTherefore %d is a Emirph number.",rev,temp);

        }
    else{
        printf("Not an Emirp number.");
    }

    return 0;
}