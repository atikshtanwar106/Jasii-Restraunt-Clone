#include <stdio.h>

// This is a clone of a restraunt system (like food delivery) my friend made(Jaspreet), trying to make it better and testing my skill as this is my first week in C.
// will also paste the link to his code 
// First i will make all the function that would be used in the code.

// For Payment
void payment()
{
    printf("Select how would you like to pay -> \n");
    printf("1.Cash \n");
    printf("2.Card \n");
    printf("3.UPI \n");
    int choice;
    printf("Chose the option in which you would like to pay -> \n");
    scanf("%d",&choice);
    if(choice==1)
    {
        printf("Payment mode : Cash \n");

    }
    elseif(choice==2)
    {
        printf("Payment mode : Card \n");
        int cno[16],cvv[3];
        char name[50];
        printf("Enter Your card details. \n");
        scanf("%s",&name);
        printf("Enter the card no : \n");
        scanf("%d",&cno);
        printf("Enter cvv: \n");
        scanf("%d",&cvv);        
        printf("Payment Successful.\n");
    }
    elseif(choice==3)
    {
        char upid[50];
        printf("Payment mode : UPI \n");
        printf("Enter your upi id : ");
        scanf("%s",char)
        printf("Payment Successful.\n");

    }
    
}

// will create the menu 

