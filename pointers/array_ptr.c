// array_ptr.c
/*
Arrays and pointers are closely related in C, but they are not the same.
In most expressions, an array expression is converted to a pointer
to its first element. This is why an array can initialize a pointer.
*/
#include <stdio.h>

int main(void)
{
    int numbers[5] = {10, 20, 30, 40, 50};
    int *ptr = numbers; // Equivalent here to &numbers[0].

    // Dereferencing ptr accesses the first element.
    printf("%d\\n", *ptr); // 10

    // Pointer arithmetic advances by elements, not by individual bytes.
    printf("%d\\n", *(ptr + 1)); // 20
    printf("%d\\n", *(ptr + 2)); // 30

    /*
    *(ptr + 1) means "move to the next int, then read it".
    *ptr + 1 means "read the first int, then add 1".
    */
    printf("First value plus one: %d\\n", *ptr + 1); // 11

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\\n");

    // A pointer variable can be advanced independently of the array.
    int *moving = numbers;
    printf("%d ", *moving); // 10
    moving++;
    printf("%d ", *moving); // 20
    moving++;
    printf("%d\\n", *moving); // 30

    return 0;
}
