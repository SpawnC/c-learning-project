// 1d_arrays.c
/*
An array stores a fixed number of elements of one type.
The number inside [] is the number of elements, not the
maximum string length by itself: a C string also needs '\0'.
*/
#include <stdio.h>

int main(void)
{
    char test[5];

    printf("Enter a word (up to 4 characters): ");
    if (scanf("%4s", test) != 1) {
        fprintf(stderr, "Input error.\\n");
        return 1;
    }

    printf("You entered: %s\\n", test);
    return 0;
}
