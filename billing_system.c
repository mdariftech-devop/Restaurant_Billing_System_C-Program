#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 8
#define MAX_ORDERS 100

struct MenuItem {
    int id;
    char name[30];
    float price;
};

struct Order {
    int itemIndex;
    int quantity;
};

void showMenu(struct MenuItem menu[], int size);
void showSalesReport(void);

int main() {
    struct MenuItem menu[MAX_ITEMS] = {
        {1, "Burger", 120},
        {2, "Pizza", 250},
        {3, "Sandwich", 100},
        {4, "French Fries", 80},
        {5, "Pasta", 180},
        {6, "Cold Drink", 50},
        {7, "Tea", 30},
        {8, "Coffee", 60}
    };

    struct Order order[MAX_ORDERS];
    int orderCount = 0;
    int choice, quantity, i;
    float subtotal = 0, discount = 0, gst = 0, total = 0;
    char customerName[50];
    char paymentMode[20];
    int paymentChoice;

    do {
        printf("\n===== RESTAURANT BILLING SYSTEM =====\n");
        printf("1. Show Menu and Place Order\n");
        printf("2. Sales Report\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                orderCount = 0;
                subtotal = 0;

                showMenu(menu, MAX_ITEMS);

                printf("\nEnter customer name: ");
                scanf(" %49[^\n]", customerName);

                printf("\nEnter item number and quantity.\n");
                printf("Enter 0 as item number to confirm your order.\n");

                while (1) {
                    printf("\nItem number: ");
                    scanf("%d", &choice);

                    if (choice == 0) {
                        printf("Order confirmed! Preparing bill...\n");
                        break;
                    }

                    if (choice < 1 || choice > MAX_ITEMS) {
                        printf("Invalid item number. Please try again.\n");
                        continue;
                    }

                    printf("Quantity: ");
                    scanf("%d", &quantity);

                    if (quantity <= 0) {
                        printf("Quantity must be greater than 0.\n");
                        continue;
                    }

                    if (orderCount >= MAX_ORDERS) {
                        printf("Order limit reached. Confirming this order.\n");
                        break;
                    }

                    order[orderCount].itemIndex = choice - 1;
                    order[orderCount].quantity = quantity;
                    orderCount++;
                }

                printf("\n========== BILL =========\n");
                printf("Customer: %s\n", customerName);
                printf("--------------------------------\n");
                printf("%-20s %-5s %-8s\n", "Item", "Qty", "Amount");

                for (i = 0; i < orderCount; i++) {
                    int index = order[i].itemIndex;
                    float amount = menu[index].price * order[i].quantity;
                    subtotal += amount;

                    printf("%-20s %-5d Rs. %.2f\n",
                           menu[index].name, order[i].quantity, amount);
                }

                discount = 0;
                if (subtotal >= 500) {
                    discount = subtotal * 0.10f;   // 10% discount
                }

                gst = (subtotal - discount) * 0.05f; // 5% GST
                total = subtotal - discount + gst;

                printf("--------------------------------\n");
                printf("Subtotal       : Rs. %.2f\n", subtotal);
                printf("Discount       : Rs. %.2f\n", discount);
                printf("GST (5%%)       : Rs. %.2f\n", gst);
                printf("Final Amount   : Rs. %.2f\n", total);
                printf("===============================\n");

                printf("\nSelect Payment Mode:\n");
                printf("1. Cash\n2. UPI\n3. Card\n");
                do {
                    printf("Enter payment choice: ");
                    scanf("%d", &paymentChoice);
                    if (paymentChoice < 1 || paymentChoice > 3) {
                        printf("Invalid choice. Please select 1, 2 or 3.\n");
                    }
                } while (paymentChoice < 1 || paymentChoice > 3);

                if (paymentChoice == 1)
                    strcpy(paymentMode, "Cash");
                else if (paymentChoice == 2)
                    strcpy(paymentMode, "UPI");
                else
                    strcpy(paymentMode, "Card");

                printf("Payment Mode: %s\n", paymentMode);
                printf("Payment successful!\n");

                /* Save this bill to a file */
                {
                    FILE *fp = fopen("sales_report.txt", "a");

                    if (fp != NULL) {
                        fprintf(fp, "Customer: %s\n", customerName);
                        fprintf(fp, "Payment Mode: %s\n", paymentMode);
                        fprintf(fp, "Subtotal: Rs. %.2f | Discount: Rs. %.2f | GST: Rs. %.2f | Total: Rs. %.2f\n",
                                subtotal, discount, gst, total);
                        fprintf(fp, "----------------------------------------\n");
                        fclose(fp);
                    } else {
                        printf("Could not save bill file.\n");
                    }
                }
                break;

            case 2:
                showSalesReport();
                break;

            case 3:
                printf("Thank you! Visit again.\n");
                break;

            default:
                printf("Invalid choice. Please select 1, 2 or 3.\n");
        }

    } while (choice != 3);

    return 0;
}

void showMenu(struct MenuItem menu[], int size) {
    int i;

    printf("\n----------- MENU -----------\n");
    printf("%-5s %-20s %s\n", "No.", "Item", "Price");
    for (i = 0; i < size; i++) {
        printf("%-5d %-20s Rs. %.2f\n",
               menu[i].id, menu[i].name, menu[i].price);
    }
    printf("---------------------------\n");
}

void showSalesReport(void) {
    FILE *fp = fopen("sales_report.txt", "r");
    char line[200];

    printf("\n======= SALES REPORT =======\n");

    if (fp == NULL) {
        printf("No sales saved yet.\n");
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
    printf("===========================\n");
}
