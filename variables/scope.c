// scope.c
/*
A global variable is declared outside every function.
A local variable is declared inside a block and is only
in scope from its declaration to the end of that block.
*/
#include <stdio.h>

int global = 25;

int main(void)
{
    int local = 50;

    printf("Global: %d\\n", global);
    printf("Local: %d\\n", local);
    return 0;
}
