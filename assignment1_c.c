#include <stdio.h>

/* Infinite loop fixed:
   'timer++' made timer increase forever so 'timer > 0' stayed true.
   'timer--' decrements toward 0 so the loop terminates cleanly. */
int main() {
    int timer = 5;
    printf("Starting countdown:\n");
    while (timer > 0) {
        printf("Timer: %d\n", timer);
        timer--;
    }
    printf("Done!\n");
    return 0;
}
