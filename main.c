#include <stdlib.h>
#include <stdio.h>


int main() {
    int num = rand() % 10 + 1;
    printf("%d\n", num); //debugging purposes only change in latest push
    

    int guess = 0;
    printf("Enter your guess: \n");
    scanf("%d", &guess)

    if(guess == num){
        printf("Your guess %d was right", guess);
        else{
            printf("Your guess %d was wrong", guess):
        }
    }
    return 0;
}