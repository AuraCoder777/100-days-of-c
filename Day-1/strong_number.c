//Challenge 15 — Strong Number(example-145,40585)
#include <stdio.h>
int main(){
    int num=145,digit,i,temp,sum; 
    temp=num;
    while(num>0){
        digit=num%10;
        num=num/10;
        int fac=1;
        for(i=1;i<=digit;i++){
            fac=fac*i;
        }
        sum=sum+fac;

    }
    if(temp==sum){
        printf("Strong number!");
    }
    else{
        printf("It is not a strong number");
    }
    return 0;
}