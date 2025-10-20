#include <stdio.h>

void checkbalance(float balance);
float deposit();
float withdraw(float balance);

int main()
{
    int choice = 0;
    float balance = 0.0f;

    printf("Welcome to the Bank ");
    do
    {
        printf("Choose Option \n 1 Check Balance \n 2 Deposit Money \n 3 Withdraw Money \n 4 Exit \n Enter Your Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            checkbalance(balance);
            break;
        case 2:
            balance += deposit();
            break;
        case 3:
            balance -= withdraw(balance);
            break;
        case 4:
            printf("GOOD BYE");
            break;

        default:
            printf("Invalid Operator");
            break;
        }
    } while (choice != 4);

    return 0;
}

void checkbalance(float balance)
{
    printf("\n Your Current Balance is $%.2f ", balance);
}
float deposit()
{
    float amount = 0.0f;
    printf("Enter the Amount you want to deposit ");
    scanf("%f", &amount);

    if (amount < 0)
    {

        printf("Invalid Amount");
        return 0.0f;
    }
    else
    {
        printf("Amoubt added SuccessFully%.2f", amount);
        return amount;
    }
}
float withdraw(float balance){
    float amount=0.0f;
    printf("Enter the amount to withdraw ");
    scanf("%f",&amount);
    if(amount<0){
        printf("Invalid Amount");
        return 0.0f;
    } else if (amount>balance)
    {
        printf("Amount is greater than Balance \n Your Current Balance is %f ",balance);
        return 0.0f;
    }else{
        printf("Amount Withdrawn Successfully %.2f",amount);
        return amount;
    }
    
}