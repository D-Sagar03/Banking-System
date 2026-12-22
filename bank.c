#include <stdio.h>

float deposit(float amount, float balance);
float withdraw(float amount, float balance);
float checkBalance(float balance);

int main(){

    int choice = 0;
    float amount = 0.0;
    float balance = 0.0f;

    printf("******Welcome to the online banking system!******\n");
  
    while(choice != 4){
    printf("\nWould you like to: (1 = deposit, 2 = withdraw, 3 = checkbalance, 4 = exit)\n");
    if(scanf("%d", &choice) != 1){
        printf("Please enter the correct option!\n");
        int c;
        while((c = getchar()) != '\n' && c != EOF);
        choice = 0;
        continue;
        }


    switch (choice)
    {
    case 1:

        printf("\nEnter the amount you want to deposit: ");
        scanf("%f", &amount);
        balance = deposit(amount, balance);
        if(amount > 0){
        printf("\nYou have succesdfully deposited %.2f$ in your account!\n", amount);
        }

        break;
    
    case 2:
    
        printf("Enter the amount you want to withdraw: ");
        scanf("%f", &amount);
        if(amount > 0 && amount <= balance){
            balance = withdraw(amount,balance);
        printf("You have successfully withdrawn %.2f$ from your account!\n", amount);
        }
        else{
            printf("Insufficient funds or invalid amount!\n");
        }
        break;

    case 3:

        printf("Your balance is %.2f$\n", checkBalance(balance));
        break;
    
    case 4:
    printf("Thank you for your patrnoage! Farewell.\n");
    break;

    
    default:
    printf("Please enter the correct option!\n");
    break;
    }
}


    return 0;
}


float deposit(float amount, float balance){
    if(amount <= 0){
        printf("You can't deposit that amount!\n");
        return balance;
    }
        return balance = balance + amount;
    
}

float withdraw(float amount, float balance){
    
    if(amount > 0 && amount <= balance){
        return balance - amount;
    }
        return balance;
   
}


float checkBalance(float balance){
    return balance;
}