#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(0));
    
    int randomNumber= (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;

    // printf("Random Number: %d\n", randomNumber);
    
    do{
        printf("Guess the Number:");
        scanf("%d", &guessed);
        if(guessed>randomNumber){
            printf("Enter lower value\n");
        }
        else if (guessed<randomNumber){
            printf("Enter higher value\n");
        }
        no_of_guesses++;
        printf("\n");

    } while(guessed!=randomNumber);

    printf("You guessed the number\n");
    printf("The number of guesses to guess the number is %d\n", no_of_guesses);
    
    return 0;
}