#include <stdio.h>

/* Logical error fixed:
   'attendance = 75' assigns 75 (always true).
   Using 'attendance >= 75' performs the proper eligibility check. */
int main() {
    int attendance = 62;
    printf("Checking exam eligibility...\n");
    if (attendance >= 75) {
        printf("Eligible for exam.\n");
    } else {
        printf("Not eligible for exam.\n");
    }
    return 0;
}
