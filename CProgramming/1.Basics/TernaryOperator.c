#include <stdio.h>

int main() {
    int a = 15, b = 25;

    // 1. Assigning a value based on a condition
    int max = (a > b) ? a : b;
    printf("Largest number: %d\n", max); // Output: 25

    // 2. Using it directly inside a function call (like printf)
    int num = 7;
    printf("%d is %s\n", num, (num % 2 == 0) ? "Even" : "Odd"); // Output: 7 is Odd

    return 0;
}