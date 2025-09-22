#include <stdio.h>

int main(){
    printf("\nScenario: An ATM checks whether the withdrawal amount is valid.\n\n");
    printf("A program checks whether the withdrawal is valid [Accordance with rules of multiples and balance availability] \n\n");

    while (1){
        int amount;
        int balance = 10000;
        printf("Enter Withdrawal amount: ");
        scanf("%d", &amount);
        if (amount % 100 == 0 && amount <= balance){
            printf("Transaction Successful \n");
        }
        else {
            printf("Transaction Failed \n");
        }
        

    }
}