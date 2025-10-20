#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Random number=(rand()%(max−min+1))+min

int main()
{

    srand(time(NULL));

    int guess = 0;
    int tries = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("NUMBER GUESSING GAME\n");

    do
    {
        printf("Guess a number between %d - %d ", min, max);
        scanf("%d", &guess);
        if (guess > answer)
        {
            printf("TOO HIGH\n");
        }
        else if (guess < answer)
        {
            printf("TOO LOW\n");
        }else{
            printf("The answer is correct");
        }
        tries++;
    } while (guess != answer);

    printf("The answer is %d \n The number of trials is %d ", answer, tries);

    return 0;
}