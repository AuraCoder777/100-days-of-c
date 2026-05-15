//Challenge 26 — Duck Number(examples~101,102..)
#include <stdio.h>
int main(){
    int num=101,digit,flag=0;
    while(num>0){
        digit=num%10;
        if(digit==0){
            flag=1;
            break;
        }
        num=num/10;
    }
    if(flag==1){
        printf("Duck number.");
    }
    else{
        printf("No it is not a duck number.");
    }
    return 0;
}