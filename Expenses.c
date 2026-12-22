include <stdio.h>

int main(void) {
    int choice;
    char item[50];
    float amount;

    while (1) {
        printf("\n1.Add  2.List  3.Exit: ");
        if (scanf("%d", &choice) != 1 || choice == 3) break;

        if (choice == 1) {
            printf("Item (one word): ");
            if (scanf("%49s", item) != 1) break;
            printf("Amount: ");
            if (scanf("%f", &amount) != 1) break;

            FILE *f = fopen("expenses.txt", "a");
            if (f == NULL) return 1;
            fprintf(f, "%s %.2f\n", item, amount);
            fclose(f);
        } else if (choice == 2) {
            FILE *f = fopen("expenses.txt", "r");
            if (f == NULL) {
                printf("No expenses yet.\n");
                continue;
            }
            while (fscanf(f, "%49s %f", item, &amount) == 2)
                printf("%s: %.2f\n", item, amount);
            fclose(f);
        }
    }
    return 0;
}
