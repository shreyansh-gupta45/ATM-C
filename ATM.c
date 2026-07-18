#include<stdio.h>
int balance=100000;
int pass1;
int pass2;
int pass3;
void SIGN(){
    printf("SINGUP WINDOW\n");
    printf("SET PASSWORD(integer only) : ");
    scanf("%d",&pass1);
    do
    {
    printf("CONFIRM PASSWORD : ");
    scanf("%d",&pass2);
    if (pass1!=pass2)
    {
        printf("ERROR!! PASSWORD DIDN'T MATCHED\n");
    }
    else {
        printf("\nPASSWORD SETTED SUCCESFULLY..\n\n");
    } 
    } while (pass1!=pass2);}

void pass(){
    printf("LOGIN WINDOW\n");
    do
    {
    printf("ENTER PASSWORD : ");
    scanf("%d",&pass3);
    if (pass3!=pass1)
    {
        printf("\nInvalid passoword..\n");
    }
    else
      return;
    } while (pass3!=pass1);
}

int bal(){
    printf("Balance available : %d",balance);
}
int cred(int x){
    printf("Enter amount you want to credit :");
    scanf("%d",&x);
    balance=balance+x;
    printf("Balance available : %d",balance);
}
int wid(int x){
    printf("Enter amount you want to withdraw :");
    scanf("%d",&x);
    if (balance-x<0)
    {
        printf("Insufficient balance");
    }
    else{
        balance=balance-x;
        printf("Balance available : %d",balance);
    }
    
}
void main(){
    printf("WELCOME TO XYZ ATM..\n");
    int n,a,b;
    char logout;
    char exit;
    char menu;
    do
    {    
    SIGN();
    do
    {    
    pass();
    printf("Welcome to XYZ BANK..\n");
    do
    {
    printf("MAIN MENU");
    printf("\n Press 1 : CHECK BALANCE\n Press 2 : CREDIT MONEY\n Press 3 : WITHDRAW MONEY");
    printf("\nCOMMAND :");
    scanf("%d",&n);
    switch (n){
    
    case 1: bal();
        break;

    case 2: cred(a);
        break;
    case 3: wid(b);
        break; 
    default : printf("Invalid command");
    }  
    printf("\nGO BACK TO MAIN MENU (Y/N) : ");
    scanf(" %c",&menu);
    } while (menu!='N'&& menu!='n');
    printf("\nLOGOUT WINDOW\n");
    printf("\nTIP (TO GO BACK TO LOGIN WINDOW PRESS Y || TO EXIT PRESS N)\n");
    printf("\nLOGOUT(Y/N) : ");
    scanf(" %c",&logout);
} while (logout!='N'&& logout!='n');
    printf("\nEXIT WINDOW\n");
    printf("\nTIP (TO CHANGE PASSWORD PRESS N IN EXIT MENU)\n");
    printf("\nEXIT(Y/N) : ");
    scanf(" %c",&exit);
} while (exit!='Y'&& exit!='y');

printf("THANKS FOR VISITING XYZ ATM..");
}
