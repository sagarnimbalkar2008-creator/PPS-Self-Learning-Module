#include <stdio.h>

int main() {
    int count = 3;          // Number of records to store
    int itemCode;
    char itemName[50];
    float cost;

    /* STEP 1: WRITE MULTIPLE RECORDS TO A FILE */
    FILE *file = fopen("lab_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Items ---\n", count);
    for (int i = 0; i < count; i++) {
        printf("\nItem %d:\n", i + 1);
        printf("Enter Item Code: ");
        scanf("%d", &itemCode);
        printf("Enter Item Name: ");
        scanf("%49s", itemName);
        printf("Enter Cost: ");
        scanf("%f", &cost);

        fprintf(file, "Code: %d | Name: %s | Cost: %.2f\n", itemCode, itemName, cost);
    }

    fclose(file);
    printf("\nAll %d records successfully written to 'lab_records.txt'!\n\n", count);

    /* STEP 2: READ ALL RECORDS BACK FROM THE FILE */
    file = fopen("lab_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from lab_records.txt ---\n");
    char buffer[150];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}
