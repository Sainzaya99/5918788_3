#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "my_fraction.h"
#include "my_math.h"

MyFraction simplify(MyFraction f) {
    if (f.den == 0) {
        printf("Error: Division by zero! Denominator cannot be 0.\n");
        exit(1); 
    }

    int common = get_gcd(f.num, f.den);
    f.num = f.num / common;
    f.den = f.den / common;

    if (f.den < 0) {
        f.num = -f.num;
        f.den = -f.den;
    }
    return f;
}

MyFraction create_fraction(char* str) {
    MyFraction f;

    if (strchr(str, '/')) {
        sscanf(str, "%d/%d", &f.num, &f.den);
    } 
    else if (strchr(str, '.')) {
        double val = atof(str);
        f.num = (int)(val * 100);
        f.den = 100;
    } 
    else {
        f.num = atoi(str);
        f.den = 1;
    }
    return simplify(f);
}

MyFraction add_fraction(MyFraction f1, MyFraction f2) {
    MyFraction res;
    res.num = (f1.num * f2.den) + (f2.num * f1.den);
    res.den = f1.den * f2.den;
    return simplify(res);
}

MyFraction mult_fraction(MyFraction f1, MyFraction f2) {
    MyFraction res;
    res.num = f1.num * f2.num;
    res.den = f1.den * f2.den;
    return simplify(res);
}

MyFraction sub_fraction(MyFraction f1, MyFraction f2) {
    MyFraction res;
    res.num = (f1.num * f2.den) - (f2.num * f1.den);
    res.den = f1.den * f2.den;
    return simplify(res);
}

MyFraction div_fraction(MyFraction f1, MyFraction f2) {
    MyFraction res;
    res.num = f1.num * f2.den;
    res.den = f1.den * f2.num;
    return simplify(res);
}
void print_fraction(MyFraction f) {
    if (f.den == 1) {
        printf("%d", f.num);
    } else {
        printf("%d/%d", f.num, f.den);
    }
}