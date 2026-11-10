#include <stdio.h>
#include <string.h>

#define MAX_USERS 2
#define MAX_USERNAME_LEN 20
#define MAX_PIN_LEN 10

typedef struct {
    char username[MAX_USERNAME_LEN];
    char pin[MAX_PIN_LEN];
    float balance;
} User;

int main() {
    // Pre-defined user database with starting balances in Ksh
    User users[MAX_USERS] = {
        {"Alice", "2805", 50000.00f},
        {"Bob", "1908", 125000.50f}
    };

    char input_user[MAX_USERNAME_LEN];
    char input_pin[MAX_PIN_LEN];
    int logged_in_index = -1;
    int max_attempts = 3;

    printf("====\n");
    printf(" WELCOME TO KSH-BANK ATM \n");
    printf("====\n");

    // Step 1: Login Authentication
    for (int attempt = 1; attempt <= max_attempts; attempt++) {
        printf("Enter username: ");
        scanf("%19s", input_user);
        printf("Enter 4-digit PIN: ");
        scanf("%9s", input_pin);

        int found = -1;
        for (int i = 0; i < MAX_USERS; i++) {
            if (strcmp(users[i].username, input_user) == 0 && strcmp(users[i].pin, input_pin) == 0) {
                found = i;
                break;
            }
        }

        if (found != -1) {
            logged_in_index = found;
            printf("\nLogin successful! Welcome, %s.\n\n", users[logged_in_index].username);
            break;
        } else {
            int remaining = max_attempts - attempt;
            if (remaining > 0) {
                printf("Invalid username or PIN. You have %d attempt(s) left.\n\n", remaining);
            } else {
                printf("\nToo many failed login attempts. Access denied.\n");
                return 0;
            }
        }
    }

    // Step 2: Main Menu Loop
    int choice;
    float amount;

    while (1) {
        printf("-----\n");
        printf(" MAIN MENU \n");
        printf("-----\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("-----\n");
        printf("Select an option (1-4): ");

        if (scanf("%d", &choice) != 1) {
            printf("\n>>> Invalid input. Please enter a valid numerical option.\n\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                // Check Balance
                printf("\n>>> Current Balance: Ksh %.2f\n\n", users[logged_in_index].balance);
                break;

            case 2:
                // Deposit Money
                printf("\nEnter amount to deposit: Ksh ");
                if (scanf("%f", &amount) != 1 || amount <= 0) {
                    printf(">>> Invalid amount. Deposit must be greater than Ksh 0.00.\n\n");
                    while (getchar() != '\n');
                } else {
                    users[logged_in_index].balance += amount;
                    printf(">>> Successfully deposited Ksh %.2f.\n", amount);
                    printf(">>> New Balance: Ksh %.2f\n\n", users[logged_in_index].balance);
                }
                break;

            case 3:
                // Withdraw Money
                printf("\nEnter amount to withdraw: Ksh ");
                if (scanf("%f", &amount) != 1 || amount <= 0) {
                    printf(">>> Invalid amount. Withdrawal must be greater than Ksh 0.00.\n\n");
                    while (getchar() != '\n');
                } else if (amount > users[logged_in_index].balance) {
                    printf(">>> Insufficient funds! Your balance is Ksh %.2f.\n\n", users[logged_in_index].balance);
                } else {
                    users[logged_in_index].balance -= amount;
                    printf(">>> Successfully withdrew Ksh %.2f.\n", amount);
                    printf(">>> New Balance: Ksh %.2f\n\n", users[logged_in_index].balance);
                }
                break;

            case 4:
                // Exit
                printf("\nThank you for banking with us, %s! Have a great day.\n", users[logged_in_index].username);
                return 0;

            default:
                printf("\n>>> Invalid choice. Please select a valid option from 1 to 4.\n\n");
        }
    }

    return 0;
}
