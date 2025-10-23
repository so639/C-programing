#include <stdio.h>

int main() {
    int id, pin, choice;
    int balance1 = 1000, balance2 = 1200;
    int withdraw, deposit;
    int tries = 0;

    int user1_id = 1, user1_pin = 4200;
    int user2_id = 2, user2_pin = 6969;

    printf("===== Welcome to Simple ATM =====\n");

    while (tries < 3) {
        printf("Enter User ID: ");
        scanf("%d", &id);
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (id == user1_id && pin == user1_pin) {
            do {
                printf("===== ATM Menu =====\n");
                printf("1. Check Balance\n");
                printf("2. Deposit Money\n");
                printf("3. Withdraw Money\n");
                printf("4. Exit\n");
                printf("Choose an option: ");
                scanf("%d", &choice);

                switch (choice) {
                    case 1:
                        printf("Your Balance: %d\n\n", balance1);
                        break;
                    case 2:
                        printf("Enter amount to deposit: ");
                        scanf("%d", &deposit);
                        if (deposit > 0) {
                            balance1 += deposit;
                            printf("Deposited %d successfully!\n\n", deposit);
                        } else {
                            printf("Invalid deposit amount!\n\n");
                        }
                        break;
                    case 3:
                        printf("Enter amount to withdraw: ");
                        scanf("%d", &withdraw);
                        if (withdraw > 0 && withdraw <= balance1) {
                            balance1 -= withdraw;
                            printf("Withdrawn %d successfully!\n\n", withdraw);
                        } else {
                            printf("Insufficient balance or invalid amount!\n\n");
                        }
                        break;
                    case 4:
                        printf("Thank you for using ATM!\n");
                        break;
                    default:
                        printf("Invalid choice! Try again.\n\n");
                }
            } while (choice != 4);
            return 0;
        } else if (id == user2_id && pin == user2_pin) {
            do {
                printf("===== ATM Menu =====\n");
                printf("1. Check Balance\n");
                printf("2. Deposit Money\n");
                printf("3. Withdraw Money\n");
                printf("4. Exit\n");
                printf("Choose an option: ");
                scanf("%d", &choice);

                switch (choice) {
                    case 1:
                        printf("Your Balance: %d\n\n", balance2);
                        break;
                    case 2:
                        printf("Enter amount to deposit: ");
                        scanf("%d", &deposit);
                        if (deposit > 0) {
                            balance2 += deposit;
                            printf("Deposited %d successfully!\n\n", deposit);
                        } else {
                            printf("Invalid deposit amount!\n\n");
                        }
                        break;
                    case 3:
                        printf("Enter amount to withdraw: ");
                        scanf("%d", &withdraw);
                        if (withdraw > 0 && withdraw <= balance2) {
                            balance2 -= withdraw;
                            printf("Withdrawn %d successfully!\n\n", withdraw);
                        } else {
                            printf("Insufficient balance or invalid amount!\n\n");
                        }
                        break;
                    case 4:
                        printf("Thank you for using ATM!\n");
                        break;
                    default:
                        printf("Invalid choice! Try again.\n\n");
                }
            } while (choice != 4);
            return 0;
        } else {
            printf("Wrong ID or PIN! Try again.\n");
            tries++;
        }
    }

    printf("Too many wrong attempts. Account locked!\n");
    return 0;
}
