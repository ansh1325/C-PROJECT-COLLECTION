#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getcomputerchoice();
int getuserchoice();
void checkwinner(int userchoice, int computerchoice);

int main()
{

    srand(time(NULL));

    printf("Rock Paper Scissors ");

    int userchoice = getuserchoice();
    int computerchoice = getcomputerchoice();

    switch (userchoice)
    {
    case 1:
        printf("You Chose Rock\n");
        break;
    case 2:
        printf("You Chose Paper\n");
        break;
    case 3:
        printf("You Chose Scissors\n");
        break;

    default:
        break;
    }
    switch (computerchoice)
    {
    case 1:
        printf("Computer Chose Rock\n");
        break;
    case 2:
        printf("Computer Chose Paper\n");
        break;
    case 3:
        printf("Computer Chose Scissors\n");
        break;

    default:
        break;
    }

    checkwinner(userchoice,computerchoice);
    return 0;
}

int getcomputerchoice()
{

    return (rand() % 3) + 1;
}

int getuserchoice()
{
    int choice = 0;
    do
    {
        printf("Choose \n 1 for rock \n 2 for paper \n 3 for scissor \n");
        printf("Your Choice : ");
        scanf("%d", &choice);
        /* code */
    } while (choice <1 || choice > 3);

    return choice;
}

void checkwinner(int userchoice, int computerchoice)
{
    if (userchoice == computerchoice)
    {
        printf("It is a Tie");
    }
    else if (userchoice == 1 && computerchoice == 3)
    {
        printf("You win");
    }
    else if (userchoice == 2 && computerchoice == 1)
    {
        printf("You win");
    }
    else if (userchoice == 3 && computerchoice == 2)
    {
        printf("You win");
    }
    else{
        printf("You Lost");
    }
}