#include <stdio.h>

int main() {

    int a, b, choice;
    char opt = 'y';

    while(opt == 'y') {

        printf("Enter your number 1 : ");
        scanf("%d", &a);

        printf("Enter your number 2 : ");
        scanf("%d", &b);

        printf("1.Add\n2.Sub\n3.Multi\n4.Divide\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {

            printf("%d + %d = %d\n", a, b, a+b);

        }

        else if(choice == 2) {

            printf("%d - %d = %d\n", a, b, a-b);

        }

        else if(choice == 3) {

            printf("%d * %d = %d\n", a, b, a*b);

        }

        else if(choice == 4) {

            if(b != 0) {

                printf("%d / %d = %.2f\n", a, b, (float)a/b);

            }

            else {

                printf("Cannot divide by zero\n");

            }

        }

        else {

            printf("Invalid input!\n");

        }

        printf("Do you want to do more? (y/n): ");
        scanf(" %c", &opt);

    }

    return 0;
}