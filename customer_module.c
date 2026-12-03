#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Customer
{
    int id;
    char name[50];
    char phone[20];
};

void login();
void addCustomer();
void viewCustomers();
void searchCustomer();
void updateCustomer();
void deleteCustomer();

void login()
{
    char username[20];
    char password[20];
    printf("\n===== ADMIN LOGIN =====\n");
    printf("Username: ");
    scanf("%s", username);
    printf("Password: ");
    scanf("%s", password);
    if(strcmp(username,"admin")==0 &&
    strcmp(password,"1234")==0)
    {
     printf("\nLogin Successful!\n");
    }
    else
    {
     printf("\nInvalid Username or Password!\n");
     exit(0);
    }
}