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
    else if(choice==2)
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
    else if(choice==3)
    {
        char upid[50];
        printf("Payment mode : UPI \n");
        printf("Enter your upi id : ");
        scanf("%s",char)
        printf("Payment Successful.\n");

    }
    
}
void menu()
{
    printf("******Welcome to Jasate & Co, Food Service****** \n");
    printf("1.South Indian Food \n");
    printf("2.North Indian Food \n");
    printf("3.Chinese Food \n");
    int ch ;
    printf("Enter The choice of food you want to eat : \n");
    scanf("%d",&ch);
    if(ch==1)
    {
        printf("1.Idli \n");
        printf("2.Dosa \n");
        printf("3.Masala Dosa  \n");
        printf("4.Paneer Dosa \n");
        int ch1;
    }
    else if(ch==2)
    {
        printf("1.Butter Chicken \n");
        printf("2.Chole Bhature \n");
        printf("3.Dal Makhani  \n");
        printf("4.Paneer with nan \n");
        int ch1 
    }
    else if(ch==3)
    {
        printf("1.Dim Sum \n");
        printf("2.Momos \n");
        printf("3.Hakka Noodles  \n");
        printf("4.Lo Mein \n");
        int ch1 
    }
}

// will create the menu 

