//Challenge 26 — Circular Prime Number (examples~ 197,1193..)
#include <stdio.h>

int main() {
    int num=1193,digit,count=0,temp=num,i,loop=0,a,power=1;
    int len=0,len1;
    while(num>0){
        a=num%10;
        num=num/10;
        len++;
        len1=len;
        
    }
    num=1193;
    while(len>1){
        power=power*10;
        len--;
    }
    while(num>0){
        count=0;
        for(i=1;i<=num;i++){
            if(num%i==0){
                count++;
            }
            
            }
            if(count==2){
                printf("%d-->Yes,it is prime.\n",num);
                loop++;
                
            }
            else{
                printf("Not a circular prime!\n");
                break;
            }
        
        
        digit=num%10;
        num=num/10;
        num=digit*power+num;
        if(temp==num){
            break;
        }
        
    }
    if(loop==len1){
        printf("%d is a circular prime!",temp);
    }
    return 0;
}