// const.c
/*
#define creates a preprocessor macro.
const declares an object that cannot be modified through that name.
*/
#include <stdio.h>

#define VER 10
const int VER2 = 10;

int main(void)
{
    int ver2 = VER * 2;
    printf("%d\\n", ver2);

    int ver3 = VER2 * 2;
    printf("%d\\n", ver3);

    // VER2 = 27; // Error: VER2 is const-qualified.
    return 0;
}
