// Number Guessing Game

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int menu(int difficutly)
{
    int random_number;
    if (difficutly == 1)
    {
        random_number = rand() % 10 + 1;
        printf("You have to guess a number between 1 and 10\n");
    }
    else if (difficutly == 2)
    {
        random_number = rand() % 50 + 1;
        printf("You have to guess a number between 1 and 50\n");
    }
    else if (difficutly == 3)
    {
        random_number = rand() % 100 + 1;
        printf("You have to guess a number between 1 and 100\n");
    }
    return random_number;
}
int main()
{

    srand(time(NULL));
    int difficutly;
    int input;
    int i = 0;
    int random_number;
    printf("Which difficulty would you like?\n 1.Easy\n 2.Medium\n 3.Hard\n");
    scanf("%d", &difficutly);
    
    random_number = menu(difficutly);

    printf("please enter number ");
    do
    {
        scanf("%d", &input);
        if (input > random_number)
        {
            printf("lower number please\n");
        }
        else if (input < random_number)
        {
            printf("higher number please\n");
        }
        i += 1;
    } while (input != random_number);

    printf("you have guessed the number!, the number was %d, in %d tries!", random_number, i);

    return 0;
}