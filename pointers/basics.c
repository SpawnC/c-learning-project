// basics.c
/*
A pointer is an object that stores the address of another object.
The type of the pointer determines what kind of object it points to.
*/
#include <stdio.h>

int main(void)
{
    int test = 128;
    int *pointer = &test;  // & obtains test's address.

    /*
    In a declaration, * means "pointer to".
    In an expression, * dereferences a pointer: it accesses
    the object at the stored address.
    */
    *pointer = 255;

    printf("Value through pointer: %d\\n", *pointer);
    printf("Original variable: %d\\n", test);

    // %p prints an address. Its argument must have type void *.
    printf("Address of test: %p\\n", (void *)pointer);
    printf("Address using &: %p\\n", (void *)&test);

    return 0;
}
