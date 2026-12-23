#include<stdio.h>

// A simple program to demonstrate a basic order menu application using functions, flow control, and user input in C.

void displayMenu() {
    printf("Welcome to the Order Menu Application!\n");
    printf("Please select an option:\n");
    printf("1. Place an Order\n");
    printf("2. View Order History\n");
    printf("3. Exit\n");
}


void menuItems() {
    printf("Menu Items:\n");
    printf("1. Pizza - $10.00\n");
    printf("2. Burger - $5.00\n");
    printf("3. Salad - $7.00\n");
    printf("4. Soda - $2.00\n");
}

void placeOrder() {
    int itemChoice;
    int quantity;

    menuItems();
    printf("Enter the item number you want to order: ");
    scanf("%d", &itemChoice);

    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    // Here you would typically process the order and store it in order history
    printf("You have ordered %d of item number %d.\n", quantity, itemChoice);
}

void viewOrderHistory() {
    printf("Viewing order history is not implemented yet.\n");
}

void exitApplication() {
    printf("Exiting the application. Thank you!\n");
}


int main() {
    int choice;
    do {
        displayMenu();
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                placeOrder();
                break;
            case 2:
                viewOrderHistory();
                break;
            case 3:
                exitApplication();
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (choice != 3);

    return 0;
}