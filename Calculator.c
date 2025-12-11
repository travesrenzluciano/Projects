#include <stdio.h>
/*
Algorithm:
    1.Start
    2.Ask for numbers
    3.Ask for operator
    4.Show the output
    5.Ask if they want to try again
    6.End
*/


int main() {

    int op;
    int times1 = 1;
    float num1, num2, ans;

    do {
            printf("\n--------------------------\n");
            printf(" Welcome to my calculator \n");
            printf("--------------------------\n");

            printf("do you want to use the calculator [0 - Yes, 6 - NO]: ");
            scanf("%d", &op);

            if (op != 0){
                printf("exiting....");
                return 0;
            }

            while (op == 0){

            printf("\nEnter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);

            int times1 = 1;
            for (int i = 0; i <= times1; i++){
            int ans2;

            if (times1 != 1){
            printf("\nEnter a number: ");
            scanf("%f", &num2);
            }

            printf("Choose a Operation:\n1. Addition\n2. Subtract\n3. Multiply\n4. Divide\n5. Modulus\n6. Exit\nYour answer: ");
            scanf("%d", &op);

                switch(op) {
                    case 1:{
                        ans = num1 + num2;
                        printf("Result: %.2f + %.2f = %.2f", num1, num2, ans);
                        break;}
                    case 2:{
                        ans = num1 - num2;
                        printf("Result: %.2f - %.2f = %.2f", num1, num2, ans);
                        break;}
                    case 3:{
                        ans = num1 * num2;
                        printf("Result: %.2f * %.2f = %.2f", num1, num2, ans);
                        break;}
                    case 4:{
                        ans = num1 / num2;
                        if (num1 != 0 && num2 != 0){
                        printf("Result: %.2f / %.2f = %.2f", num1, num2, ans);}
                        else{printf("Undifined");}
                        break;}
                    case 5:{
                        int num3, num4, ans1;
                        num3 = num1;
                        num4 = num2;
                        ans1 = num3 % num4;
                        printf("Result: %d %% %d = %d", num3, num4, ans1);
                        break;}
                      }
                num1 = ans;
                num2 = 0;
                int op2;
                printf("\ndo you want to add more operator [1 - Yes, 2 - NO]: ");
                scanf("%d", &op2);
                switch (op2){
                    case 1:{times1 = times1 + 1; break;}
                    case 2:{times1 = times1 - 1; break;}
                            }
                      }
            }
    } while (op != 6);
    return 0;
}


