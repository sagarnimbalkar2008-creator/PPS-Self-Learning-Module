#include <stdio.h>  // Standard I/O header: provides printf, scanf, FILE, fopen, fprintf, fgets, fclose

int main() {
    int count = 3;          // Total number of item records we want to store
    int itemCode;           // Stores the integer item code for one record
    char itemName[50];      // Character array for the item name (up to 49 chars + '\0' null terminator)
    float cost;             // Stores the floating-point cost of the item

    /* STEP 1: WRITE MULTIPLE RECORDS TO A FILE */
    // fopen() opens "lab_records.txt" in "w" (write) mode:
    // creates a new file or overwrites existing contents, returning a FILE pointer
    FILE *file = fopen("lab_records.txt", "w");

    // Always check for NULL in case the file cannot be created or opened
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;  // Non-zero return indicates an error occurred
    }

    printf("--- Enter Details for %d Items ---\n", count);

    // Loop runs 'count' times (i = 0, 1, 2) to collect 3 records
    for (int i = 0; i < count; i++) {
        printf("\nItem %d:\n", i + 1);  // i + 1 displays human-friendly numbering (1, 2, 3)

        printf("Enter Item Code: ");
        scanf("%d", &itemCode);          // '&' passes the memory address of itemCode to scanf()

        printf("Enter Item Name: ");
        scanf("%49s", itemName);         // "%49s" reads a word while limiting input to prevent overflow

        printf("Enter Cost: ");
        scanf("%f", &cost);              // '&' passes the memory address of cost to scanf()

        // fprintf() writes formatted output directly into 'file' instead of the screen
        fprintf(file, "Code: %d | Name: %s | Cost: %.2f\n", itemCode, itemName, cost);
    }

    // fclose() flushes buffered data to disk and closes the file stream
    // Every successful fopen() should be paired with fclose()
    fclose(file);
    printf("\nAll %d records successfully written to 'lab_records.txt'!\n\n", count);

    /* STEP 2: READ ALL RECORDS BACK FROM THE FILE */
    // Reopen "lab_records.txt" in "r" (read) mode
    file = fopen("lab_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from lab_records.txt ---\n");
    char buffer[150];  // Buffer used to hold one line read from the file at a time

    // fgets() reads up to sizeof(buffer) - 1 characters or until a newline/EOF is reached
    // Returns NULL when no more lines remain, ending the while loop
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);  // 'buffer' already contains '\n', so no extra '\n' is added
    }

    fclose(file);  // Close the file after reading is complete
    return 0;      // 0 signals that the program finished normally
}
