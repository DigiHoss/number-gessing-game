#include <stdio.h>
#include <stdlib.h>

typedef enum {
    TOO_HIGH = 1,
    TOO_LOW,
    CORRECT,
} Result;

int is_ValidNumber(int n) {
    if (n < 1 || n > 100) {
        return 0; // invalid
    }
    return 1; // valid
}

Result give_result(int correct_value, int gess_value) {
    Result result;
    if (gess_value > correct_value) {
        result = TOO_HIGH;
    } else if (gess_value < correct_value) {
        result = TOO_LOW;
    } else {
        result = CORRECT;
    }
    return result;
}

int main() {
    printf("====== gessing number game ======");
    printf("\n------ Rules ------\n");
    printf("You choose a number between 1 and 100\n");
    printf("Too High : if the value you entered is greater than the correct one\n");
    printf("Too Low : if the value you entered is less than the correct one\n");
    printf("Correct : two values match\n");

    printf("------ start ------\n");
    int n = rand() % 100 + 1;
    int gess, number_of_tries = 0;
    do
    {
        printf("Enter your value : ");
        if (scanf("%d", &gess) != 1){
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }

        int is_valid = is_ValidNumber(gess);
        if (!is_valid) {
            printf("Please enter a number between 1 and 100 to stay in game\n");

        }
        

        
        Result result = give_result(n, gess);
        if (result == 1) {
            printf("Too High\n");
            number_of_tries++;
            continue;
        } else if (result == 2) {
            printf("Too Low\n");
            number_of_tries++;
            continue;
        } else {
            printf("Correct\n");
            break;
        }

    } while (n != gess);
    printf("number of trials : %d", number_of_tries+1);

    printf("\n----- end of game -----\n");
    

    return 0;
}