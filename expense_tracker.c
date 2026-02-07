#include <stdio.h>

struct Expense {
    char category[20];
    float amount;
};

int main() {
    struct Expense e[100];
    int count = 0, choice;
    float total = 0;

    while (1) {
        printf("\n--- Expense Tracker ---\n");
        printf("1. Add Expense\n");
        printf("2. View Total Expense\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter category: ");
                scanf("%s", e[count].category);
                printf("Enter amount: ");
                scanf("%f", &e[count].amount);
                total += e[count].amount;
                count++;
                printf("Expense added successfully!\n");
                break;

            case 2:
                printf("Total Expense: %.2f\n", total);
                break;

            case 3:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
