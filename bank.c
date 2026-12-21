#include <stdio.h>

float deposit(float amount, float balance);
float withdraw(float amount, float balance);
float checkBalance(float balance);

int main(){

    int choice = 0;
    float amount = 0.0;
    float balance = 0.0f;

    printf("Welcome to the online banking system!\n");
    printf("Would you like to: (1 = deposit, 2 = withdraw, 3 = checkbalance, 4 = exit)\n");
    scanf("%d", &choice);
    getchar();

    switch (choice)
    {
    case 1:

        printf("Enter the amount you want to deposit: ");
        scanf("%f", &amount);
        balance = deposit(amount, balance);
        printf("You have succesdfully deposited %.2f in your account!\n", amount);
       
        break;
    
    case 2:
    
        printf("Enter the amount you want to withdraw: ");
        scanf("%f", &amount);
        balance = withdraw(amount,balance);
        printf("You have successfully withdrawn %.2f from your account!", amount);
        break;

    case 3:

        printf("Your balance is %.2f", checkBalance(balance));

    
    default:

    
    }


    return 0;
}


float deposit(float amount, float balance){
        return balance = balance + amount;
    
}

float withdraw(float amount, float balance){
    
    if(amount > 0 && amount <= balance){
        return balance - amount;
    }
   
}


float checkBalance(float balance){
    return balance;
}