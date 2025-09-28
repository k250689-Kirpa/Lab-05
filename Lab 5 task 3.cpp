#include <stdio.h>
int main() {
    int x = 5;
    int y = 3;
    int z = 2;
    int result;

    printf("Given expression: x + y * z > 10 && x - z < y || !(y %% z)\n");
    printf("Assuming x = %d, y = %d, z = %d\n\n", x, y, z);
	printf("Step-by-step evaluation:\n");

     int sub1_mult = y * z;
    printf("1. Evaluate y * z: %d * %d = %d\n", y, z, sub1_mult);
    
    
    int sub2_mod = y % z;
    printf("2. Evaluate y %% z: %d %% %d = %d\n", y, z, sub2_mod);

    
    int sub3_not = !(sub2_mod);
    printf("3. Evaluate !(y %% z): !%d = %d\n", sub2_mod, sub3_not);

    
    int sub4_add = x + sub1_mult;
    printf("4. Evaluate x + (y * z): %d + %d = %d\n", x, sub1_mult, sub4_add);

    
    int sub5_sub = x - z;
    printf("5. Evaluate x - z: %d - %d = %d\n", x, z, sub5_sub);

    
    int sub6_greater = sub4_add > 10;
    printf("6. Evaluate (x + y * z) > 10: %d > 10 = %d\n", sub4_add, sub6_greater);

    
    int sub7_less = sub5_sub < y;
    printf("7. Evaluate (x - z) < y: %d < %d = %d\n", sub5_sub, y, sub7_less);

    
    int sub8_and = sub6_greater && sub7_less;
    printf("8. Evaluate (%d && %d): %d\n", sub6_greater, sub7_less, sub8_and);

    
    result = sub8_and || sub3_not;
    printf("9. Evaluate (%d || %d): %d\n", sub8_and, sub3_not, result);

    printf("\nFinal result: %d\n", result);

    return 0;
}

