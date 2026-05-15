//Challenge 8 --- Factorial
#include <stdio.h>
int main(){
    int num,i,fac=1;
    printf("Enter a number to find its factorial: ");
    scanf("%d",&num);
    for(i=1;i<=num;i++){
        fac=fac*i;
    }
    printf("The factorial of %d: %d",num,fac);
    return 0;
}