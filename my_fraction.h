#ifndef MY_FRACTION_H
#define MY_FRACTION_H
#include "my_math.h"

typedef struct {
    my_integer num; 
    my_integer den;
} MyFraction;

MyFraction create_fraction(char* str);
MyFraction simplify(MyFraction f);
MyFraction add_fraction(MyFraction f1, MyFraction f2);
MyFraction mult_fraction(MyFraction f1, MyFraction f2);
MyFraction sub_fraction(MyFraction f1, MyFraction f2);
MyFraction div_fraction(MyFraction f1, MyFraction f2);
void print_fraction(MyFraction f);

#endif