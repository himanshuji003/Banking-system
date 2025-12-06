#include <stdio.h>
#include <string.h>

struct Account
{
    int accNo;
    char name[50];
    float balance;
};

// Clear input buffer (Fixes input issues)
void flush()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

int main()
{
    struct Account user;
    int choice;
    int isCreated = 0;

    while (1)
    {
        printf("\n------ Banking System ------\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            if (isCreated)
            {
                printf("Account already exists!\n");
                break;
            }
            printf("Enter Account Number: ");
            scanf("%d", &user.accNo);

            printf("Enter Name: ");
            flush();
            fgets(user.name, sizeof(user.name), stdin);
            user.name[strcspn(user.name, "\n")] = 0;

            user.balance = 0;
            isCreated = 1;
            printf("\nAccount created successfully!\n");
            break;

        case 2:
            if (!isCreated)
            {
                printf("Create an account first!\n");
                break;
            }
            {
                float amt;
                printf("Enter amount to deposit: ");
                scanf("%f", &amt);

                if (amt <= 0)
                    printf("Invalid amount!\n");
                else
                {
                    user.balance += amt;
                    printf("Deposited successfully.\n");
                }
            }
            break;

        case 3:
            if (!isCreated)
            {
                printf("Create an account first!\n");
                break;
            }
            {
                float amt;
                printf("Enter amount to withdraw: ");
                scanf("%f", &amt);

                if (amt > user.balance)
                    printf("Insufficient balance!\n");
                else if (amt <= 0)
                    printf("Invalid amount!\n");
                else
                {
                    user.balance -= amt;
                    printf("Withdrawal successful.\n");
                }
            }
            break;

        case 4:
            if (!isCreated)
            {
                printf("Create an account first!\n");
            }
            else
            {
                printf("\n---- Account Details ----\n");
                printf("Account Number : %d\n", user.accNo);
                printf("Name           : %s\n", user.name);
                printf("Balance        : %.2f\n", user.balance);
            }
            break;

        case 5:
            printf("Thank you for using the banking system!\n");
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
