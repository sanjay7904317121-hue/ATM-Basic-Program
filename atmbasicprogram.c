#include <stdio.h>

// Function declarations
void showMenu();
void checkBalance(float balance);
float deposit(float balance);
float withdraw(float balance);

int main() {
    int choice;
    float balance = 0.0;
    int continueTransaction = 1;

    printf("=== Welcome to Simple ATM ===\n");

    while(continueTransaction) {
        showMenu();
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                balance = deposit(balance);
                break;
            case 3:
                balance = withdraw(balance);
                break;
            case 4:
                continueTransaction = 0;
                printf("Thank you for using our ATM. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }

        if(continueTransaction) {
            printf("\n");
        }
    }

    return 0;
}

// Function to display the main menu
void showMenu() {
    printf("\n=== ATM Menu ===\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
}

// Function to check account balance
void checkBalance(float balance) {
    printf("\n=== Account Balance ===\n");
    printf("Your current balance: $%.2f\n", balance);
}

// Function to deposit money
float deposit(float balance) {
    float amount;
    printf("\n=== Deposit Money ===\n");
    printf("Enter amount to deposit: $");
    scanf("%f", &amount);

    if(amount > 0) {
        balance += amount;
        printf("Successfully deposited: $%.2f\n", amount);
        printf("New balance: $%.2f\n", balance);
    } else {
        printf("Invalid amount! Please enter a positive value.\n");
    }

    return balance;
}

// Function to withdraw money
float withdraw(float balance) {
    float amount;
    printf("\n=== Withdraw Money ===\n");
    printf("Enter amount to withdraw: $");
    scanf("%f", &amount);

    if(amount > 0) {
        if(amount <= balance) {
            balance -= amount;
            printf("Successfully withdrawn: $%.2f\n", amount);
            printf("New balance: $%.2f\n", balance);
        } else {
            printf("Insufficient funds! Your balance is $%.2f\n", balance);
        }
    } else {
        printf("Invalid amount! Please enter a positive value.\n");
    }

    return balance;
}
