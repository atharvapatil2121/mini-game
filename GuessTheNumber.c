
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number, guess;

    number = rand() % 1000 + 1;

    printf("Welcome to Number Guessing Game!\n");
    printf("Guess a number between 1 and 1000.\n");

    do
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        if (guess > number)
        {
            printf("Too high! Try again.\n");
        }
        else if (guess < number)
        {
            printf("Too low! Try again.\n");
        }
        else
        {
            printf("Congratulations! You guessed the number!\n");
        }

    } while (guess != number);

    return 0;
}
