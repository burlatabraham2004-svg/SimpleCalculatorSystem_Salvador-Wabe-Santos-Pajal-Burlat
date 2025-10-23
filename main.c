 
#include <stdio.h>

int main() {
    int choice;
    char FullName[30];
    float num1, num2, result;
    char solve;

    printf("Hello! Before we proceed, I want to know your name!\n");
    printf("Kindly enter your Name: ");
    fgets(FullName, 30, stdin);
   
    do {
        main_menu:
        printf("\nSimple Calculator\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Please select an operation: ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting Program...\n");
            break;
        }
        else if (choice >= 6) {
            printf("Invalid choice, try again.\n");
        goto main_menu;}

        printf("Enter your First Number: ");
        scanf("%f", &num1);
        printf("Enter your Second Number: ");
        scanf("%f", &num2);

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2f\n", result);
                break;
            case 2:
                result = num1 - num2;
                printf("Result: %.2f\n", result);
                break;
            case 3:
                result = num1 * num2;
                printf("Result: %.2f\n", result);
                break;
            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2f\n", result);
                } else {
                    printf("Error! You can't divide a number by Zero.\n");
                }
                break;
            default:
                printf("Invalid choice\n");
        
        }

       question:
        printf("Do you want to solve another one (y/n)?: ");
        scanf(" %c", &solve);

    } while (solve == 'y' || solve == 'Y');

    printf("Thanks for using our Calculator!!\n");

    return 0;
}
