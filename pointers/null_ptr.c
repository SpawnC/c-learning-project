// null_ptr.c
/*
A null pointer is a pointer value that is guaranteed not to point
to an object or function. NULL is a macro used to represent a
null pointer constant.

Check a pointer before dereferencing it whenever it may be null.
Dereferencing a null pointer has undefined behavior; a crash is
common, but the C language does not guarantee a particular result.
*/
#include <stdio.h>

int main(void)
{
    int *ptr = NULL;

    if (ptr == NULL) {
        printf("The pointer is null; there is no int to access.\\n");
    }

    int value = 255;
    ptr = &value;

    if (ptr != NULL) {
        printf("Value through pointer: %d\\n", *ptr);
    }

    return 0;
}
