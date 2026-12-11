#include <stdio.h>

int main() {
    int memberId;
    char memberName[50];

    /* STEP 1: WRITE DATA TO A FILE */
    FILE *file = fopen("member.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter Member ID: ");
    scanf("%d", &memberId);
    printf("Enter Name: ");
    scanf("%49s", memberName);

    fprintf(file, "Member ID: %d\nName: %s\n", memberId, memberName);
    fclose(file);
    printf("Data successfully written to 'member.txt'!\n\n");

    /* STEP 2: READ DATA BACK FROM THE FILE */
    file = fopen("member.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading from member.txt ---\n");
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}
