//Challenge 28 --- Peterson number(examples~145,)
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
        printf("Peterson number!");
    }
    else{
        printf("It is not a peterson number");
    }
    return 0;
}