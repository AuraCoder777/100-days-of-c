#include <stdio.h>

int main() {
    int passwd=1234, chance=0,inp;
    while(chance<=3){
        printf("Enter your password: ");
        scanf("%d",&inp);
        if(passwd==inp){
            printf("Phone Unlocked!");
            break;
        }
        else if(3-chance==0){
            printf("Password attempts exceeded!");
            break;
        }
        else{
            printf("No of tries left:%d\n",3-chance);
            printf("----------------------------\n");
        
            
        }
    chance++;
    }

    return 0;
}