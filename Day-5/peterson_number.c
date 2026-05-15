//Challenge 28 --- Peterson number(examples~145,123)
#include <stdio.h>
int main(){
    int num=145,digit,i,fac=1,sum=0,temp=num;
    while(num>0){
        digit=num%10;
        num=num/10;
        
        for(i=1;i<=digit;i++){
            fac=fac*i;  
            sum=sum+fac;
            printf("--%d",num);
            printf("~~%d\n",i);
            printf("%d\n",fac);
        }
    
    }
        
        
    
    
        printf("%d",sum);
        if(sum==temp){
            printf("%d is a Peterson number",temp);
        }
        else{
            printf("No, %d is not a Peterson number.",temp);
        }
        return 0;
}