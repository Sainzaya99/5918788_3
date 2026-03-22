#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "my_fraction.h"
#include "my_math.h"

int main(int argc, char** argv) {
    if (argc == 4) {
        MyFraction f1 = create_fraction(argv[1]);
        char op = argv[2][0]; 
        MyFraction f2 = create_fraction(argv[3]);
        MyFraction res;

        if (op == '+') { 
            res = add_fraction(f1, f2); 
        } else if (op == '-') {
            res = sub_fraction(f1, f2);
        } else if (op == '*') {
            res = mult_fraction(f1, f2);
        } else if (op == '/') {
            if (f2.num == 0) {
                printf("Error: Cannot divide by zero fraction!\n");
                return 1;
            }
            res = div_fraction(f1, f2);
        } else {
            printf("Error: Unknown operator '%c'\n", op);
            return 1;
        }

        printf("Result: ");
        print_fraction(res);
        printf("\n");
    }
    else if (argc == 3 && !strchr(argv[1], '/') && !strchr(argv[1], '.')) {
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        printf("GCD: %d, LCM: %d\n", get_gcd(a, b), get_lcm(a, b));
    }
    else if (argc == 3) {
        MyFraction w = create_fraction(argv[1]);
        MyFraction h = create_fraction(argv[2]);
        
        MyFraction sum = add_fraction(w, h);
        MyFraction perimeter = mult_fraction((MyFraction){2, 1}, sum);
        MyFraction area = mult_fraction(w, h);

        printf("Perimeter: "); print_fraction(perimeter);
        printf(", Area: "); print_fraction(area);
        printf("\n");
    }
    else {
        printf("Usage examples:\n");
        printf("  1. Fraction Calc: .\\program.exe 2/5 + 2/4\n");
        printf("  2. GCD/LCM: .\\program.exe 18 24\n");
        printf("  3. Rectangle: .\\program.exe 3/7 4/9\n");
    }

    return 0;
}