#include <stdio.h>

int main() {
    int pin = 1234;
    int enteredPin;
    int attempts = 0;
    int choice;
    float balance = 10000.0;
    float amount;
    int auth = 0;

    printf("==========================\n");
    printf("     Welcome to SBI Bank  \n");
    printf("==========================\n");

    while(attempts < 3) {
        printf("\nEnter your ATM Pin: ");
        scanf("%d", &enteredPin);
        
        if(enteredPin == pin) {
            printf("\nPin verified Successfully!\n");
            printf("Access Granted\n");
            auth = 1;
            break;
        } else {
            attempts++;
            printf("Incorrect Pin\n");
            printf("Attempts Remaining : %d\n", 3 - attempts); 
        }
    }

    if(auth == 0) { 
        printf("\nYour Account has been locked\n");
        printf("Please contact your Bank\n");
        return 0; 
    }

   
    do {
        printf("\n--- ATM Dashboard ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Change Pin\n");
        printf("5. Exit\n");
        printf("\nEnter your Choice : ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("\nYour Current Balance : Rs. %.2f\n", balance);
                break;
                
            case 2:
                printf("\nEnter Deposit Amount : ");
                scanf("%f", &amount);
                if(amount > 0) {
                    balance += amount;
                    printf("Amount Deposited Successfully\n");
                    printf("Updated balance : Rs. %.2f\n", balance);
                } else {
                    printf("Invalid Deposit Amount\n");
                }
                break;
                
            case 3:
                printf("\nEnter Withdrawal Amount : ");
                scanf("%f", &amount);
                if(amount > 0 && amount <= balance) {
                    balance -= amount;
                    printf("Please collect your cash.\n");
                    printf("Updated balance : Rs. %.2f\n", balance);
                } else if(amount > balance) {
                    printf("Insufficient Balance!\n");
                } else {
                    printf("Invalid Withdrawal Amount\n");
                }
                break;
                
            case 4:
                printf("\nEnter your Current PIN : ");
                scanf("%d", &enteredPin);
                if(enteredPin == pin) {
                    printf("Enter New PIN : ");
                    scanf("%d", &pin);
                    printf("PIN Changed Successfully!\n");
                } else {
                    printf("Incorrect PIN! Action Denied.\n");
                }
                break;
                
            case 5:
                printf("\nThank you for using SBI Bank ATM. Goodbye!\n");
                break;
                
            default:
                printf("\nInvalid Choice! Please select a valid option (1-5).\n");
        }
    } while(choice != 5); 

    return 0;
}