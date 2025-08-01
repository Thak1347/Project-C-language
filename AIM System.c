#include <stdio.h>
int main()
{
    int accountNumber = 123454;
    int pin = 133232;
    float balance = 10000.00;
    float inputAmount;

    int inputPin;
    printf("\n=======|Welcome to the ATM System|========\n");
    printf("Enter Number PIN : ");
    scanf("%d", &inputPin);
    // PIN verification
    if (inputPin == pin)
    {
        printf("PIN verified sucessfully\n");

        // MENU ATM System
        int choice;
        do
        {
            printf("\n=======|ATM MENU|=======\n");
            printf("1.Deposit Money\n");
            printf("2.Withdraw Money\n");
            printf("3.CheckBalance\n");
            printf("4.Exit\n");
            printf("Enter option number : ");
            scanf("%d", &choice);
            switch (choice)
            {
            case 1: // Option deposit Money
                printf("Please Enter Deposit Number : ");
                scanf("%f", &inputAmount);
                if (inputAmount > 0)
                {
                    balance += inputAmount;
                    printf("Deposit your money is sucessfully!\nNew balance: $%.2f\n", balance);
                }
                else
                {
                    printf("Invailid deposit.Please try again.\n");
                }
                break;
            case 2: // Option withdrawal Money
                printf("Please Enter Withdraw Number: ");
                scanf("%f", &inputAmount);
                if (inputAmount > 0 && inputAmount <= balance)
                {
                    balance -= inputAmount;
                    printf("Withdrawal your money is sucessfully!\nNew balance: $%.2f\n", balance);
                }
                else if (inputAmount > balance)
                {
                    printf("Insufficient balance.Withdraw denied.\n");
                }
                else
                {
                    printf("Invailid withdraw.Please try again.\n");
                }
                break;
            case 3: // Option checkbalance
                printf("Your current balance : $%.2f\n", balance);
                break;
            case 4: // Option Exit
                printf("Thank you for using the my ATM.Please you have a nice day,See you next time.Goodbye!\n");
                break;
            default:
                printf("Invailid chioce.Please try again.\n");
            }
        } while (choice != 4);
    }
    else
    {
        printf("Invailid PIN.Please Input again.\n");
    }
    return 0;
}