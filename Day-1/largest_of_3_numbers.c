//Challenge 9 --- Largest of 3 Numbers
#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter Number 'A': ");
    scanf("%d",&a);
    printf("Enter Number 'B': ");
    scanf("%d",&b);
    printf("Enter Number 'C': ");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("A is the largest number.");
    }
    else if(b>a && b>c){
        printf("B is the largest number.");
    }
    else{
        printf("C is the largest number.");
    }
    return 0;
}