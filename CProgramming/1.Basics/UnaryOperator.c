#include <stdio.h>

int main() {
    int a = 5;
    int result;

    printf("Initial value of a = %d\n\n", a);

    // 1. Unary Plus and Unary Minus
    printf("--- Unary Plus & Minus ---\n");
    printf("Unary plus (+a): %d\n", +a);
    printf("Unary minus (-a): %d\n\n", -a);

    // 2. Prefix Increment (++a)
    // Value is incremented FIRST, then assigned/used
    printf("--- Prefix Increment (++a) ---\n");
    result = ++a; 
    printf("result = %d, a = %d\n\n", result, a);

    // 3. Postfix Increment (a++)
    // Value is assigned/used FIRST, then incremented
    printf("--- Postfix Increment (a++) ---\n");
    result = a++; 
    printf("result = %d, a = %d\n\n", result, a);

    // 4. Prefix Decrement (--a)
    // Value is decremented FIRST, then assigned/used
    printf("--- Prefix Decrement (--a) ---\n");
    result = --a; 
    printf("result = %d, a = %d\n\n", result, a);

    // 5. Postfix Decrement (a--)
    // Value is assigned/used FIRST, then decremented
    printf("--- Postfix Decrement (a--) ---\n");
    result = a--; 
    printf("result = %d, a = %d\n", result, a);

    return 0;
}