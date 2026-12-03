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