#include <stdio.h>
#include <stdlib.h>

int main() {
    int ans;
    float money = 0.0;

    // Try to open the file and read the balance
    FILE *file = fopen("balance.txt", "r");
    if (file != NULL) {
        fscanf(file, "%f", &money);  // Read the balance from the file
        fclose(file);
    } else {
        // If file doesn't exist, initialize balance to 0
        money = 0.0;
    }

    do {
        float Cheak_balance = money;  // Track current balance
        float Deposit_ATM, Withdraw_ATM;

        printf("-------------------------\n");
        printf("-   Cheack balance[1]   -\n");
        printf("-      Deposit    [2]   -\n");
        printf("-     Withdraw    [3]   -\n");
        printf("-      Exit       [4]   -\n");
        printf("-------------------------\n");
        printf("\nWhat would you want to do: ");
        scanf("%d", &ans);

        if (ans == 4) {
            printf("Exiting....\n");
            // Save balance to file before exiting
            file = fopen("balance.txt", "w");
            if (file != NULL) {
                fprintf(file, "%f", Cheak_balance);  // Save the current balance to the file
                fclose(file);
            } else {
                printf("Error saving balance!\n");
            }
        }

        switch(ans) {
            case 1:
                printf("Your Balance is: %.2f\n", Cheak_balance);
                break;
            case 2:
                printf("How much are you gonna deposit: ");
                scanf("%f", &Deposit_ATM);
                Cheak_balance += Deposit_ATM;
                money = Cheak_balance;  // Update money with the new balance
                break;
            case 3:
                printf("How much are you gonna withdraw: ");
                scanf("%f", &Withdraw_ATM);
                if (Withdraw_ATM <= Cheak_balance) {
                    Cheak_balance -= Withdraw_ATM;
                    money = Cheak_balance;  // Update money with the new balance
                } else {
                    printf("Insufficient funds!\n");
                }
                break;
        }
    } while(ans != 4);

    return 0;
}
