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
void addCustomer()
{
    FILE *fp;
    struct Customer c;

    fp = fopen("customer.txt","a");

    printf("\nEnter Customer ID: ");
    scanf("%d",&c.id);

    printf("Enter Name: ");
    scanf("%s",c.name);

    printf("Enter Phone: ");
    scanf("%s",c.phone);

    fprintf(fp,"%d %s %s\n",
            c.id,
            c.name,
            c.phone);

    fclose(fp);

    printf("\nCustomer Added Successfully!\n");
}
void viewCustomers()
{
    FILE *fp;
    struct Customer c;

    fp = fopen("customer.txt","r");

    if(fp == NULL)
    {
        printf("\nNo Customer Found!\n");
        return;
    }

    printf("\nID\tNAME\tPHONE\n");
    printf("--------------------------------\n");

    while(fscanf(fp,"%d %s %s",
                 &c.id,
                 c.name,
                 c.phone) != EOF)
    {
        printf("%d\t%s\t%s\n",
                c.id,
                c.name,
                c.phone);
    }

    fclose(fp);
}