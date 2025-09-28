#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void to_binary_string(int n, char* binary_str) {
    int i;
    for (i = 7; i >= 0; i--) {
        binary_str[7 - i] = (n >> i) & 1 ? '1' : '0';
    }
    binary_str[8] = '\0';
}

int main() {
    int a, b;
    char bin_a[9], bin_b[9], bin_and[9], bin_xor[9], bin_or[9];
    int and_result, xor_result, final_result;

    
    printf("Enter the first integer (a): ");
    scanf("%d", &a);
    printf("Enter the second integer (b): ");
    scanf("%d", &b);

    printf("\n--- Step-by-step evaluation ---\n");

    
    to_binary_string(a, bin_a);
    to_binary_string(b, bin_b);
    printf("Inputs:\n");
    printf("  a = %d (%s)\n", a, bin_a);
    printf("  b = %d (%s)\n", b, bin_b);

    
    and_result = a & b;
    to_binary_string(and_result, bin_and);
    printf("\nIntermediate Operation 1: (a & b)\n");
    printf("  %s  (a)\n", bin_a);
    printf("& %s  (b)\n", bin_b);
    printf("-----------------\n");
    printf("= %s  (%d)\n", bin_and, and_result);

    
    xor_result = a ^ b;
    to_binary_string(xor_result, bin_xor);
    printf("\nIntermediate Operation 2: (a ^ b)\n");
    printf("  %s  (a)\n", bin_a);
    printf("^ %s  (b)\n", bin_b);
    printf("-----------------\n");
    printf("= %s  (%d)\n", bin_xor, xor_result);

    
    final_result = and_result | xor_result;
    to_binary_string(final_result, bin_or);
    printf("\nFinal Operation: (a & b) | (a ^ b)\n");
    printf("  %s  (result of a & b)\n", bin_and);
    printf("| %s  (result of a ^ b)\n", bin_xor);
    printf("-----------------\n");
    printf("= %s  (%d)\n", bin_or, final_result);

    printf("\n--- Proof with a|b ---\n");
    int direct_or_result = a | b;
    char bin_direct_or[9];
    to_binary_string(direct_or_result, bin_direct_or);
    printf("Direct calculation: a | b\n");
    printf("  %s  (a)\n", bin_a);
    printf("| %s  (b)\n", bin_b);
    printf("-----------------\n");
    printf("= %s  (%d)\n", bin_direct_or, direct_or_result);

    printf("\nConclusion:\n");
    printf("The result of (a & b) | (a ^ b) is %d.\n", final_result);
    printf("The result is the same as the simplified expression a | b, which is %d.\n", direct_or_result);

    return 0;
}

