#include <stdio.h>
int main()

{
    int number, guess, attempts = 0;
    const int secret_number = 42; // The number to guess

    printf("Welcome to the Guessing Game!\n");
    printf("Try to guess the secret number between 1 and 100.\n");

    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < secret_number)
        {
            printf("Too low! Try again.\n");
        }
        else if (guess > secret_number)
        {
            printf("Too high! Try again.\n");
        }
        else
        {
            printf("Congratulations! You've guessed the secret number %d in %d attempts.\n", secret_number, attempts);
        }
    } while (guess != secret_number);

    return 0;
}