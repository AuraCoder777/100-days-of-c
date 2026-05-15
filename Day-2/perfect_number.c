//Challenge 18 — Perfect Number(example~6,28...)
#include <stdio.h>

int main() {
    int num=6,i,sum=0;
    for(i=1;i<num;i++){
        if(num%i==0){
            sum=sum+i;
        }
    }
    if(sum==num){
        printf("Perfect number!");
    }
    else{
        printf("Not a perfect number");
    }
    return 0;
}